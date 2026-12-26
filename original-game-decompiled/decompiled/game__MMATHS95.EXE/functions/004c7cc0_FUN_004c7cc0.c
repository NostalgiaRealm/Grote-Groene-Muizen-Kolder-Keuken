
/* ==== FUN_004c7cc0 @ 004c7cc0 ==== 
 * signature: undefined4 __stdcall FUN_004c7cc0(undefined2 param_1, int param_2, uint * param_3)
 * body: 004c7cc0-004c7d29
 */

undefined4 FUN_004c7cc0(undefined2 param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  short sStack_6;
  
  uVar1 = FUN_004a2400(param_1);
  sStack_6 = (short)((uint)uVar1 >> 0x10);
  if (sStack_6 != 0) {
    uVar2 = FUN_004c7c00(&param_2,0);
    if ((short)uVar2 != 0) {
      uVar1 = FUN_00401030(param_1);
      return uVar1;
    }
    FUN_004a30e0(4,uVar1,0xe,param_2,param_3,0);
  }
  return uVar1;
}


