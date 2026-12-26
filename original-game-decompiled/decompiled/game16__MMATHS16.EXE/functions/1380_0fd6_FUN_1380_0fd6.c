
/* ==== FUN_1380_0fd6 @ 1380:0fd6 ==== 
 * signature: undefined __stdcall16far FUN_1380_0fd6(void)
 * body: 1380:0fd6-1380:106c;1380:106e-1380:1093
 */

void __stdcall16far
FUN_1380_0fd6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
             undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  uVar1 = DAT_1610_008a;
  if (param_5 != 0) {
    uVar1 = DAT_1610_0088;
  }
  uVar3 = uVar2;
  uVar4 = param_6;
  FILLRECT(unaff_CS,uVar1,(int)param_4,uVar2);
  if ((DAT_1610_2d30 < 4) && ((DAT_1610_2d30 != 3 || (DAT_1610_2d31 < 0x95)))) {
    uVar3 = param_6;
    FRAMERECT((uint *)&UINT_1610_1740,DAT_1610_2d36,(int)param_4,uVar2);
  }
  if (param_1 != 0) {
    GETSYSCOLOR((uint *)&UINT_1610_1740,(-(param_5 == 0) & 10U) + 9,param_6,uVar3,uVar4);
    SETTEXTCOLOR();
    SETBKMODE();
    uVar1 = FUN_1060_0db4();
    if ((DAT_1610_2d30 < 4) && ((DAT_1610_2d30 != 3 || (DAT_1610_2d31 < 0x95)))) {
      local_4 = 0x825;
    }
    else {
      local_4 = 0;
    }
    DRAWTEXT(0x1060,local_4,param_3,param_1,param_2);
    FUN_1060_0db4(uVar1,param_6);
  }
  return;
}


