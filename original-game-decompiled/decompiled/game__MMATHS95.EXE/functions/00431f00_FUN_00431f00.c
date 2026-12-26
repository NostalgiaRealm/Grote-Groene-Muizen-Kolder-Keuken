
/* ==== FUN_00431f00 @ 00431f00 ==== 
 * signature: undefined __stdcall FUN_00431f00(undefined4 param_1, short param_2, int param_3)
 * body: 00431f00-00431f40
 */

void FUN_00431f00(undefined4 param_1,short param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  
  DAT_005125be = 0;
  puVar1 = FUN_00428d50(DAT_00511fe8,0x63636c20,param_3);
  if (puVar1 != (uint *)0x0) {
    uVar2 = FUN_00447f70(DAT_005125f0,param_2,puVar1);
    DAT_005125be = (undefined2)uVar2;
  }
  return;
}


