#include <gb/gb.h>
#include <gb/cgb.h>
#include <stdint.h>
typedef uint8_t byte;
const byte art[]={0,0,24,24,36,60,47,55,16,31,39,56,47,50,47,50,23,24,60,63,68,123,156,251,200,207,23,27,28,28,0,0,0,0,24,24,36,60,244,236,8,248,196,60,244,76,244,76,232,24,60,252,34,222,61,223,19,243,232,216,56,56,0,0,0,0,12,12,59,55,98,93,69,122,143,244,188,223,130,255,191,197,127,113,17,30,46,55,83,115,96,96,0,0,0,0,0,0,48,48,220,236,70,186,162,94,241,47,61,251,65,255,253,163,254,142,136,120,116,236,202,206,6,6,0,0,0,0,24,24,54,46,45,51,16,31,39,56,71,124,135,255,156,227,184,199,64,127,54,63,73,121,112,112,0,0,0,0,0,0,0,0,48,48,240,208,35,227,39,229,255,185,142,114,124,140,120,248,64,192,96,224,16,240,240,240,0,0,0,0,0,0,0,0,0,0,192,192,226,162,189,223,140,247,71,125,55,60,70,127,90,107,113,113,0,0,0,0,0,0,0,0,0,0,0,0,0,0,3,3,71,69,189,251,49,239,226,190,236,60,98,254,90,214,142,142,0,0,0,0,0,0,0,0,0,0,0,0,1,1,3,2,6,5,13,11,27,22,54,45,44,59,59,53,54,43,28,31,3,3,0,0,0,0,0,0,0,0,0,0,128,128,192,64,96,160,176,208,216,104,108,180,52,220,220,172,108,212,56,248,192,192,0,0,0,0,0,0,0,0,1,1,19,18,15,13,71,69,62,57,23,24,47,48,255,224,47,48,31,24,55,54,11,10,19,19,2,2,0,0,0,0,0,0,144,144,128,128,50,50,252,220,232,24,244,12,255,7,244,12,216,56,236,108,144,144,8,8,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,3,2,6,5,3,2,1,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,128,128,192,64,96,160,192,64,128,128,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,3,2,7,4,14,9,30,19,30,31,2,3,2,3,2,3,2,3,3,3,0,0,0,0,0,0,0,0,0,0,128,128,192,64,224,32,112,144,120,200,120,248,64,192,64,192,64,192,64,192,192,192,0,0,0,0,0,0,0,0,0,0,60,60,126,66,231,153,193,190,192,191,128,255,64,127,32,63,16,31,8,15,4,7,2,3,1,1,0,0,0,0,60,60,126,66,225,159,129,127,1,255,1,255,2,254,4,252,8,248,16,240,32,224,64,192,128,128,0,0};
const byte field[]={56,0,68,0,68,0,124,0,68,0,68,0,68,0,0,0,120,0,68,0,68,0,120,0,68,0,68,0,120,0,0,0,56,0,68,0,64,0,64,0,64,0,68,0,56,0,0,0,112,0,72,0,68,0,68,0,68,0,72,0,112,0,0,0,124,0,64,0,64,0,120,0,64,0,64,0,124,0,0,0,124,0,64,0,64,0,120,0,64,0,64,0,64,0,0,0,56,0,68,0,64,0,80,0,76,0,68,0,60,0,0,0,68,0,68,0,68,0,124,0,68,0,68,0,68,0,0,0,56,0,16,0,16,0,16,0,16,0,16,0,56,0,0,0,28,0,8,0,8,0,8,0,8,0,72,0,48,0,0,0,68,0,72,0,80,0,96,0,80,0,72,0,68,0,0,0,64,0,64,0,64,0,64,0,64,0,64,0,124,0,0,0,68,0,108,0,84,0,84,0,68,0,68,0,68,0,0,0,68,0,68,0,100,0,84,0,76,0,68,0,68,0,0,0,56,0,68,0,68,0,68,0,68,0,68,0,56,0,0,0,120,0,68,0,68,0,120,0,64,0,64,0,64,0,0,0,56,0,68,0,68,0,68,0,84,0,72,0,52,0,0,0,120,0,68,0,68,0,120,0,80,0,72,0,68,0,0,0,56,0,68,0,64,0,56,0,4,0,68,0,56,0,0,0,124,0,16,0,16,0,16,0,16,0,16,0,16,0,0,0,68,0,68,0,68,0,68,0,68,0,68,0,56,0,0,0,68,0,68,0,68,0,68,0,68,0,40,0,16,0,0,0,68,0,68,0,68,0,84,0,84,0,108,0,68,0,0,0,68,0,68,0,40,0,16,0,40,0,68,0,68,0,0,0,68,0,68,0,40,0,16,0,16,0,16,0,16,0,0,0,124,0,4,0,8,0,16,0,32,0,64,0,124,0,0,0,56,0,68,0,100,0,84,0,76,0,68,0,56,0,0,0,16,0,48,0,16,0,16,0,16,0,16,0,56,0,0,0,56,0,68,0,4,0,40,0,16,0,64,0,124,0,0,0,56,0,68,0,4,0,24,0,4,0,68,0,56,0,0,0,8,0,24,0,40,0,72,0,124,0,8,0,8,0,0,0,124,0,64,0,120,0,4,0,4,0,68,0,56,0,0,0,56,0,68,0,64,0,120,0,68,0,68,0,56,0,0,0,124,0,4,0,8,0,16,0,16,0,32,0,32,0,0,0,56,0,68,0,68,0,56,0,68,0,68,0,56,0,0,0,56,0,68,0,68,0,60,0,4,0,68,0,56,0,0,0,16,0,16,0,16,0,16,0,16,0,0,0,16,0,0,0,0,0,0,0,0,0,124,0,0,0,0,0,0,0,0,0,0,0,16,0,16,0,124,0,16,0,16,0,0,0,0,0,64,0,32,0,16,0,8,0,16,0,32,0,64,0,0,0,8,0,16,0,32,0,64,0,32,0,16,0,8,0,0,0,4,0,4,0,8,0,16,0,32,0,64,0,64,0,0,0,0,0,0,0,0,0,0,0,0,0,16,0,16,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,255,0,255,0,255,0,255,0,255,0,255,0,255,0,255,0,255,0,255,16,255,34,255,4,255,0,255,0,255,0,255,24,255,60,231,126,195,255,219,126,231,189,255,219,255,102,255,0,255,16,255,88,239,56,255,42,255,24,255,16,255,0,255,0,255,126,255,126,129,126,255,0,255,199,255,199,56,199,255,255,255,255,129,195,189,219,189,219,189,195,189,255,129,255,255};
#define P(a,b,c) 0,RGB(31,31,26),RGB(a,b,c),RGB(3,2,7)
const palette_color_t inks[]={P(3,26,25),P(31,7,10),P(31,22,3),P(25,11,31),P(31,31,30),P(9,15,20)};
const palette_color_t lands[]={
RGB(2,2,6),RGB(30,28,23),RGB(6,11,14),RGB(10,16,17),
RGB(2,2,6),RGB(30,28,23),RGB(10,9,16),RGB(16,13,21),
RGB(2,2,6),RGB(30,28,23),RGB(6,13,12),RGB(12,19,15)};
byte rail[19],rx[19],ry[19],count;
byte room=1,x,y,hp=3,maxhp=3,gear,heart,clear,silk,boss,win;
byte time,frame,keys,tap,prev,iid,stun,flash,caught,shell,sx,sy,cx,cy,mx[2],my[2],dead[2],hits,cool,msg,last,active;
byte dist(byte a,byte b){return a>b?a-b:b-a;}
byte walk(byte a,byte b){return a==b?a:a<b?a+1:a-1;}
void noise(byte v){
 NR41_REG=15;NR42_REG=0xe3;NR43_REG=v;NR44_REG=128;
}
void ping(uint16_t f){
 NR12_REG=0xb2;NR13_REG=f;NR14_REG=128|(f>>8);
}
void line(byte r,const char*s){
 byte a[20],i,c;
 for(i=0;i!=20;i++){
 c=*s;if(c)s++;
 a[i]=c>='A'?c-'A':c>='0'&&c<='9'?c-'0'+26:c=='!'?36:c=='-'?37:c=='+'?38:c=='>'?39:c=='<'?40:c=='/'?41:c=='.'?42:43;
 }
 set_bkg_tiles(0,r,20,1,a);
}
void hint(const char*s){if(s!=0)line(16,s);}
void title(void){
 char a[]="+++    REED   NEEDLE";
 byte j;
 for(j=0;j<4;j++)a[j]=j<hp?'+':j<maxhp?'-':' ';
 if(gear){a[14]='R';a[15]='A';a[16]='Z';a[17]='O';a[18]='R';a[19]=' ';}
 if(!room){a[7]='P';a[8]='O';a[9]='R';a[10]='T';}
 if(room==2){a[7]='H';a[8]='O';a[9]='O';a[10]='K';}
 if(room==3){a[7]='T';a[8]='O';a[9]='M';a[10]='B';}
#ifdef TIDE
 if(room>=4){
 const char *place=room==4?"QUAY":room==5?"MILL":"WELL";
 for(j=0;j<4;j++)a[7+j]=place[j];
 }
#endif
 line(0,a);
}
void obj(byte t,byte a,byte b,byte p,byte f){
 byte j;
 for(j=0;j<2;j++){
 set_sprite_tile(iid,t*4+(f?2-2*j:2*j));
 set_sprite_prop(iid,p|f);
 move_sprite(iid++,a+8*j,b+8);
 }
}
byte lockY,aim,miss;
byte barb(void){return room==2||(room==3&&!(boss&1));}
#ifdef TIDE
void tide_enter(void);
byte tide_step(void);
void tide_paint(void);
#endif
#ifdef CHIME
byte finale(void){return room==3&&(boss&1);}
#endif
void wave(void){
#ifdef CHIME
 last=0;
#endif
 miss=aim=time=stun=flash=caught=shell=cool=msg=hits=dead[0]=dead[1]=0;
 cx=16;cy=y;mx[0]=65;mx[1]=130;my[0]=30;my[1]=114;
 line(17,"WAIT FOR GOLD LOCK");
 #ifdef CHIME
 if(finale()){
 hint("B UP THEN MOVE LEFT");
 line(17,ferry?"RING BELL AND WING":"WINGS FLY WEST");
 return;
 }
#endif
 hint(barb()?"BARB UP  DODGE DOWN":room==3?"FAN DOWN  DODGE UP":"LURE THE RED LANCE");
}
void enter(byte n){
 byte a[20],r,j;
 room=n;x=80;y=72;active=room>clear||room==1&&gear&&!(boss&4);
 if(!room)hp=maxhp;
 count=0;DISPLAY_OFF;
 set_bkg_palette(0,1,lands+(!room?8:room==1?0:4));
 for(r=2;r<16;r++){
 for(j=0;j<20;j++){
 byte k=(r*71+j*37+r*j*7)%29;
 a[j]=(r==2||r==15||((j<2||j>17)&&(r<7||r>10)))?(room==3?49:46):
 (r==7||r==10)&&(!j||j==19)?48:k<4?45:k==6?47:44;
 }
 if(!room&&r>=4&&r<=6)for(j=4;j<16;j++)a[j]=r==4?46:j%4==2?49:48;
 if(room==3&&(r==4||r==13))for(j=4;j<=16;j+=3)a[j]=48;
 if(room==2&&r==2)a[9]=a[10]=47;
 set_bkg_tiles(0,r,20,1,a);
 }
 title();line(1,room==3?" SILK QUEEN    X2":room==2?" BARB TURNS UP":room?" MOLT THIEF":" NEEDLE PORT");
 if(active)wave();
 else{
 miss=msg=flash=stun=shell=0;
 if(room==0){
 hint(win?"THE LOOM SINGS AGAIN":clear==3?"A  GIVE ORA THE SUN":silk?"A  FORGE SILK RAZOR":"ORA NEEDS SILK EAST");
 line(17,win?"DAWN AT NEEDLE PORT":gear?"RAZOR CUTS WIDER >":"WALK EAST >");
 }else{
 hint(room==1?"< PORT       HOOK >":room==2?"< PORT       TOMB >":"< HOME WITH THE SUN");
 line(17,room==1?"ORA NEEDS HOOK SILK":room==2&&!gear?"SELECT TO FORGE SILK":room==2?"NORTH REEDS RUSTLE":"RETURN TO ORA");
 }
 }
#ifdef TIDE
 tide_enter();
#endif
 for(iid=0;iid<40;iid++)move_sprite(iid,0,0);
 DISPLAY_ON;
}
void hurt(void){
 if(stun)return;
 stun=24;hp--;noise(0x63);title();
 if(!hp){hint("THREAD SNAPPED");line(17,"A OR B   RETRY");}
 else hint("HIT!  STEP OFF LINE");
}
// Cross product against the finite return segment, in screen pixels.
#ifdef CHIME
byte intersects(byte px,byte py,byte width){
#else
byte crosses(byte j){
#endif
#ifdef CHIME
 int dx=(int)x-sx,dy=(int)y-sy,u=(int)px-sx,v=(int)py-sy;
 int side=u*dy-v*dx;
#else
 int dx=(int)x-sx,dy=(int)y-sy,u=(int)mx[j]-sx,v=(int)my[j]-sy;
 int side=u*dy-v*dx;
 byte width=gear?11:8;
#endif
 byte span=dist(x,sx)>dist(y,sy)?dist(x,sx):dist(y,sy);
#ifdef TIDE
 // Give the first diagonal a few more steps before the far wing drops out.
 if(room==1&&!gear)width=10;
#endif
 if(!span||u*dx+v*dy<0||u*dx+v*dy>dx*dx+dy*dy)return 0;
 return (side<0?-side:side)<=(int)width*span;
}
#ifdef CHIME
byte crosses(byte j){return intersects(mx[j],my[j],gear?11:8);}
byte offBell(void){return ferry&&finale()&&!intersects(52,36,8);}
#endif
void preview(void){
 byte n=1+crosses(0)+crosses(1);
#ifdef CHIME
 if(offBell()){
 if(aim!=4)hint(x>52?"MOVE LEFT OF BELL":"MOVE UP TO BELL");
 aim=4;
 return;
 }
 if(finale()&&n==1){hint(x>76?"MOVE LEFT TO WINGS":"ALIGN WITH WINGS");aim=1;return;}
#endif
 if(n!=aim){
 aim=n;
 hint(n==3?"A TRIPLE  +1 HEART":n==2?"A DOUBLE  SAFE CUT":gear&&room!=3?"A RAZOR FINISH":y>my[0]?"MOVE UP TO CROSS":"MOVE DOWN TO CROSS");
 }
}
void cut(void){
 dead[0]=crosses(0);dead[1]=crosses(1);
 hits=dead[0]+dead[1];
 hits++;
#ifdef CHIME
 if(hits==3){
 flash=12;noise(0x24);ping(1560);
 hint("TRIPLE!  SILK BLOOM");
 line(17,hp<maxhp?"HEART RESTORED +1":"THREE IN ONE CUT!");
 return;
 }
#endif
 flash=10;noise(0x14);ping(1700+hits*85);
 hint(hits==3?"TRIPLE!  SILK BLOOM":hits==2?"DOUBLE!  TORN WING":gear&&room!=3?"RAZOR FINISH!":"SINGLE!  PACK LIVES");
 line(17,(hits>=2||(gear&&room!=3))?"SEAM RIPPED OPEN":"CROSS MOTHS TO WIN");
}
void fight(void){
 byte j,turn=barb();
 if(flash){
#ifdef CHIME
 if(hits==3){
 if(flash==10)ping(1750);
 if(flash==7)ping(1870);
 if(flash==4)ping(1960);
 }else
#endif
 {if(flash==7)ping(1880);if(flash==4)ping(1980);}
 if(!--flash){
 if(hits>=2||(gear&&room!=3)){
 if(hits==3&&hp<maxhp)hp++;
 if(room==3&&!(boss&1)){boss|=1;enter(3);line(1," QUEEN LAST LANCE");return;}
 if(room==1&&gear)boss|=4;
 if(room==2&&!gear)silk=1;
#ifdef TIDE
 if(room==6){bell=1;enter(6);ping(1960);return;}
#endif
 if(room>clear)clear=room;
 enter(room);ping(1960);
 }else wave();
 }
 return;
 }
 if(stun&&!--stun)aim=0;
 if(miss){if(!--miss)wave();return;}
 if(cool&&!--cool)line(17,"B SHED   A REEL");
 if(tap&J_B&&!shell){
 shell=1;sx=x;sy=y;ping(1380);
 if(keys&J_DOWN)y=y<94?y+22:116;
 else if(keys&J_UP)y=y>52?y-22:30;
 else if(keys&J_LEFT)x=x>34?x-22:12;
 else if(keys&J_RIGHT)x=x<126?x+22:148;
 else y=y>70?y-22:y+22;
 }
 if(time<34){cy=y;cx=16+(time>>3);}
 if(time==34){lockY=cy;ping(1790);hint(turn?"LOCK!  B + DOWN":"LOCK!  B + UP");line(17,"LEAVE SHELL IN GOLD");}
#ifdef TIDE
 if(room==6&&time==34)hint("DIVE!  B + UP");
#endif
#ifdef CHIME
 if(time==49&&finale())line(17,ferry?"BELL WEST  MOVE LEFT":"FOLLOW WINGS LEFT");
#endif
 if(time==49){noise(0x24);hint("DODGE THE LANCE!");}
 if(time>=49&&cx<140){
 cx+=4;
 if(!caught&&shell&&dist(cx,sx)<9&&dist(cy,sy)<10){
 caught=1;ping(1890);hint(turn?"HOOK BENDS UP!":"HOOKED! ALIGN CUT");line(17,"WAIT FOR A CUE");
#ifdef CHIME
 if(finale())line(17,ferry?"LEFT THROUGH BELL":"AIM LEFT OF WINGS");
#endif
 }
 }
 if(turn&&cx>=140&&cy>32&&time<95)cy-=3;
#ifdef TIDE
 if(room==6&&cx>=140&&cy<112&&time<95)cy+=3;
#endif
 if(caught){sx=cx;sy=cy;}
 for(j=0;j<2;j++){
 if(time<51){
 mx[j]=walk(mx[j],j?118:98);
 if(time%4)my[j]=walk(my[j],j?cy-6:cy+6);
 }else if(time<75)my[j]=walk(my[j],j?cy-6:cy+6);
 else{
 // Split wings anchor to the original lock. The Queen reverses the fan.
 byte target=turn?(j?lockY-20:lockY+19):room==3?(j?lockY-7:lockY-29):(j?lockY-11:lockY-1);
#ifdef TIDE
 if(room==6)target=j?lockY+20:lockY-19;
#endif
#ifdef CHIME
 if(finale()){
 target=j?55:46;
 mx[j]=walk(walk(mx[j],j?76:66),j?76:66);
 }
#endif
 if(target<28)target=28;
 if(target>116)target=116;
 my[j]=walk(walk(my[j],target),target);
 }
#ifdef CHIME
 // A hooked Queen tethers her wings, safe to pass during the sweep.
 if(finale()&&caught&&time>=75)continue;
#endif
 if(dist(x,mx[j])<10&&dist(y,my[j])<10)hurt();
 }
 if(dist(x,cx)<14&&dist(y,cy)<13)hurt();
 if(!hp)return;
 if(time>=95&&caught){
 preview();
 if(time==95){cool=0;ping(1980);line(17,"A CUT     ++++++++++");}
 if(!((time-98)%4)&&time>=98)set_bkg_tile_xy(10+(134-time)/4,17,37);
 if(time==123||time==131)ping(1510);
 }
 if(tap&J_A){
#ifdef CHIME
 if(caught&&time>=95){
 if(!offBell()){cut();return;}
 // Renew once per cast. Later misses still advance the clock.
 if(!last){time=95;last=1;line(17,"RETRY A   ++++++++++");}
 hint(x>52?"MISS! LEFT OF BELL":"MISS! UP TO BELL");
 ping(950);
 }else if(shell){
 ping(820);noise(0x31);cool=12;line(17,"EARLY! TAP A AGAIN");
 }else{
 ping(600);cool=12;line(17,"B SHEDS YOUR SHELL");
 }
#else
 if(caught&&time>=95){cut();return;}
 ping(600);cool=12;line(17,shell?"WAIT FOR A CUE":"B SHEDS YOUR SHELL");
#endif
 }
 if(time==81&&!caught)hint(!shell?"NO SHELL  B AT LOCK":sy<lockY?"SHELL ABOVE LANE":sy>lockY?"SHELL BELOW LANE":"SHED EARLIER");
 if(++time>=135){
 if(caught){
 hurt();
 if(hp){miss=12;hint("TOO LATE  LOST 1 HP");line(17,"CUT BEFORE BAR ENDS");}
 }else wave();
 }
}
void step(void){
 if(!hp){if(tap&(J_A|J_B|J_START)){hp=maxhp;enter(room);}return;}
 if((tap&J_SELECT)&&!win&&hp){enter(0);return;}
 if(!flash&&!miss){
 if(keys&J_UP&&y>30)y-=2;
 if(keys&J_DOWN&&y<116)y+=2;
 if(keys&J_LEFT&&x>12)x-=2;
 if(keys&J_RIGHT&&x<148)x+=2;
 }
 if(active){fight();return;}
 if(room==2&&!heart&&y<=30&&dist(x,80)<16){heart=1;hp=maxhp=4;title();ping(1940);line(17,"SECRET! FOUR HEARTS");}
 if(!room&&(tap&J_A)){
 if(clear==3){win=1;enter(0);ping(1990);}
 else if(silk){gear=1;silk=0;enter(0);hint("RAZOR! SINGLES WIN");ping(1870);}
 }
#ifdef TIDE
 if(tide_step())return;
#endif
 if(room==3&&x<=12){enter(0);hint("A  GIVE ORA THE SUN");return;}
 if(x<=12&&room)enter(room-1);
 else if(x>=148&&room<3)enter(room+1);
}
void mark(byte a,byte b,byte t){
 a>>=3;b>>=3;
 if(count>=19||b<2||b>15)return;
 rx[count]=a;ry[count]=b;rail[count]=get_bkg_tile_xy(a,b);
 set_bkg_tile_xy(a,b,t);count++;
}
void paint(void){
 byte j,a,b;
 int u,v,du,dv;
 while(count){count--;set_bkg_tile_xy(rx[count],ry[count],rail[count]);}
 iid=0;
 if(hp&&(!stun||frame&2))obj(0,x,y,gear?2:0,keys&J_LEFT?S_FLIPX:0);
 if(active){
 obj(flash?5:2,cx,cy,flash?4:time>=34&&time<49?2:1,0);
 if(room==3)obj(7,cx,cy-12,2,0);
 for(j=0;j<2;j++)obj(flash&&dead[j]?5:3,mx[j],my[j]+(flash?0:(frame&4)>>1),dead[j]?4:caught&&time>=95&&crosses(j)?0:3,0);
#ifdef CHIME

 if(cool&&shell&&time<95)mark(x,y>42?y-14:y+16,36);
 if(flash&&hits==3){
 byte radius=22-flash;
 mark(x-radius,y,52);mark(x+radius,y,52);
 mark(x,y-radius,52);mark(x,y+radius,52);
 }
#endif
 if(shell&&!caught)obj(1,sx,sy,0,0);
 if(caught)obj(1,sx-5,sy<55?sy+15:sy-15,2,0);
 if(caught){
 u=sx*8;v=sy*8;du=(int)x-sx;dv=(int)y-sy;
 for(j=1;j<=7;j++){
 u+=du;v+=dv;a=u>>3;b=v>>3;
 mark(a,b,flash?52:time>=95&&((time+j)&3)==0?51:50);
 }
 }else if(time<49){
 for(j=0;j<8;j++)mark(24+16*j+(time&8),cy,53);
 if(time>=34)obj(7,65,cy-17,2,0);
 }else if(barb()&&cx>90)obj(7,140,cy-16,2,0);
 }else{
 if(!room)obj(1,50,72,3,0);
 if(room==2&&!heart&&y<52)obj(8,80,29,1,0);
 if(room<3)obj(6,146,72,2,0);
 }
#ifdef TIDE
 tide_paint();
#endif
#ifdef CHIME
 if(active&&finale()&&ferry){
 mark(52,36,55);
 mark(52,26,!caught||offBell()?((frame&4)?38:37):52);
 }
#endif
 for(iid=iid;iid<40;iid++)move_sprite(iid,0,0);
}
void main(void){
 DISPLAY_OFF;SPRITES_8x16;
 set_sprite_data(0,36,art);set_bkg_data(0,50,field);
 {const byte dots[]={0,255,0,255,0,255,24,231,24,231,0,255,0,255,0,255,
 0,255,0,255,24,231,60,195,60,195,24,231,0,255,0,255,
 24,231,24,231,60,195,255,0,255,0,60,195,24,231,24,231};
 set_bkg_data(50,3,dots);}
 {const byte arrow[]={0,255,96,159,48,207,24,231,12,243,24,231,48,207,96,159};
 set_bkg_data(53,1,arrow);}
 set_sprite_palette(0,6,inks);SHOW_BKG;SHOW_SPRITES;
 NR52_REG=128;NR50_REG=119;NR51_REG=255;NR11_REG=128;
 enter(1);
 while(1){
 vsync();keys=joypad();tap=keys&~prev;prev=keys;
 step();paint();frame++;vsync();
 }
}
