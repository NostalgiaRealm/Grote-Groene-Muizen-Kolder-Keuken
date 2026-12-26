
/* ==== FUN_14f0_0530 @ 14f0:0530 ==== 
 * signature: undefined __stdcall16far FUN_14f0_0530(void)
 * body: 14f0:0530-14f0:0554;14f0:0566-14f0:0574;14f0:0576-14f0:057a;14f0:057c-14f0:0580;14f0:0582-14f0:0586;14f0:0588-14f0:0590;14f0:0592-14f0:059a;14f0:059c-14f0:05a4;14f0:05a6-14f0:05ae;14f0:05b0-14f0:05b8;14f0:05ba-14f0:05c2
 */

undefined2 __stdcall16far FUN_14f0_0530(uint param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1 == 0x2b3) {
      return 0xff9b;
    }
    if (param_1 < 0x2b4) {
      switch(param_1) {
      case 0x26e:
        return 0xffff;
      case 0x26f:
        return 0xff9a;
      case 0x270:
        return 0xfffe;
      case 0x271:
        return 0xfffd;
      case 0x272:
        return 0xfffc;
      case 0x273:
        return 0xfffb;
      case 0x274:
        return 0xfffa;
      case 0x275:
        return 0xfff9;
      }
    }
    else if (param_1 == 0x2b4) {
      return 0xfff8;
    }
  }
  return 0xff38;
}


