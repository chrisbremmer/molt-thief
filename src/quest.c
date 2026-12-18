#define TIDE
unsigned char bell,asked,ferry,gate;
#include "combat.c"

// Rooms north of the port have independent progress from the Queen.
const palette_color_t salt[]={RGB(2,3,8),RGB(31,29,21),RGB(4,12,19),RGB(7,20,23)};
const byte quay[]={
 0,255,0,255,0,255,99,156,156,99,0,255,0,255,0,255,
 0,255,24,231,60,195,102,153,102,153,255,0,24,231,0,255,
 255,0,129,126,189,66,165,90,165,90,189,66,129,126,255,0
};

void tide_enter(void){
 byte i,j;
 if(room==0&&win&&ferry)hint("NIM RINGS IN THE SUN");
 if(room==0&&!win&&clear!=3){
 line(1," NEEDLE PORT  N QUAY");
 if(gear)hint("NORTH TO BELL QUAY");
 }
 if(room<4)return;
 active=room==6&&!bell;
 shell=caught=flash=stun=miss=0;
 set_bkg_palette(0,1,salt);
 set_bkg_data(54,3,quay);
 for(i=3;i<15;i++){
 for(j=2;j<18;j++){
 if(room==4&&(i<7||i>11)&&j!=9&&j!=10)set_bkg_tile_xy(j,i,54);
 if(room==5&&(i==5||i==12))set_bkg_tile_xy(j,i,j%4?54:49);
 if(room==6&&(i==3||i==14))set_bkg_tile_xy(j,i,j%3?54:55);
 }
 }
 if(room==4){
 line(1," BELL QUAY   S PORT");
 hint(ferry?"NIM  THE FOG LIFTS":bell?"A  GIVE NIM THE BELL":asked?"EAST TO THE MILL":"A  TALK TO NIM");
 line(17,ferry?"EAST FERRY TO TOMB":!heart?"HEART IN NORTH HOOK":"FOUR HEARTS TO MILL");
 }else if(room==5){
 line(1," SALT MILL");
 set_bkg_tile_xy(4,9,56);set_bkg_tile_xy(10,9,55);
 hint(gate?"GATE OPEN   EAST >":"B ON WEST SQUARE");
 line(17,gate?"< QUAY    DIVE WELL":"REEL A ACROSS BELL");
 }else{
 line(1," DIVE WELL");
 if(active){wave();hint("DIVER TURNS DOWN");}
 else{hint("THE LOST FOG BELL");line(17,"< RETURN TO NIM");}
 }
}

byte tide_step(void){
 if(!room&&y<=30&&!win){
 if(gear)enter(4);
 else hint("RAZOR CUTS NORTH NET");
 return 1;
 }
 if(room<4)return 0;
 if(room==4){
 if(y>=116){enter(0);return 1;}
 if(tap&J_A){
 asked=1;
 if(bell){ferry=1;enter(4);ping(1980);}
 else hint("NIM  FETCH MY BELL");
 }
 if(x>=148){
 if(ferry)enter(3);
 else if(asked&&heart)enter(5);
 else hint(asked?"FIND HEART IN HOOK":"TALK TO NIM FIRST");
 }
 }else if(room==5){
 if(x<=12){enter(4);return 1;}
 if(!gate){
 if(tap&J_B){
 if(dist(x,36)<9&&dist(y,76)<10){
 aim=0;shell=1;sx=36;sy=76;mx[0]=84;my[0]=76;ping(1380);x+=22;
 hint("WALK EAST PAST BELL");
 }else hint("SHED ON WEST SQUARE");
 }
 if(shell&&crosses(0)&&!aim){aim=1;hint("A  RING THE BELL");ping(1850);}
 if(shell&&!crosses(0)&&aim){aim=0;hint("CROSS THE BELL");}
 if(shell&&(tap&J_A)){
 if(crosses(0)){gate=1;enter(5);ping(1940);}
 else hint("LINE MUST CROSS BELL");
 }
 }else if(x>=148)enter(6);
 }else if(x<=12)enter(5);
 return 1;
}

void tide_paint(void){
 if(!room&&gear&&!win)obj(7,80,32,2,0);
 if(room==4){obj(2,48,76,0,S_FLIPX);obj(6,146,72,2,0);}
 if(room==5&&shell){
 byte j,a,b;
 obj(1,sx,sy,2,0);
 for(j=1;j<8;j++){
 a=sx+(((int)x-sx)*j)/8;
 b=sy+(((int)y-sy)*j)/8;
 if((a>>3)!=10||(b>>3)!=9)mark(a,b,aim?51:50);
 }
 }
 if(room==5&&gate)obj(6,146,72,2,0);
}
