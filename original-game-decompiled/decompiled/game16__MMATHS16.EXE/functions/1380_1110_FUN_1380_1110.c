
/* ==== FUN_1380_1110 @ 1380:1110 ==== 
 * signature: undefined __stdcall16far FUN_1380_1110(void)
 * body: 1380:1110-1380:11a2
 */

void __stdcall16far
FUN_1380_1110(int param_1,int param_2,undefined4 *param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  local_a = *param_3;
  uStack_6 = param_3[1];
  if ((DAT_1610_2d30 < 4) && ((DAT_1610_2d30 != 3 || (DAT_1610_2d31 < 0x95)))) {
    FRAMERECT(unaff_CS,DAT_1610_2d36,&local_a,unaff_SS);
    INFLATERECT((uint *)&UINT_1610_1740,0xffffffff,&local_a);
    if (param_2 == 0) {
      uVar1 = DAT_1610_08f8;
      if (param_1 != 0) {
        uVar1 = DAT_1610_08fa;
      }
    }
    else {
      uVar1 = DAT_1610_08fc;
      if (param_1 != 0) {
        uVar1 = DAT_1610_08fe;
      }
    }
    FUN_1380_0c08(0xcc0020,1,&local_a,unaff_SS,uVar1,param_5);
  }
  return;
}


