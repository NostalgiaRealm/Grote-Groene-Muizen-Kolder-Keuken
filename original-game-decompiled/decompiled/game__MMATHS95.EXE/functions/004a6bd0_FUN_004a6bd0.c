
/* ==== FUN_004a6bd0 @ 004a6bd0 ==== 
 * signature: undefined4 __stdcall FUN_004a6bd0(undefined4 param_1, undefined4 * param_2)
 * body: 004a6bd0-004a6c5e
 */

undefined4 FUN_004a6bd0(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = 0;
  uStack_2 = 0;
  *param_2 = 0;
  iVar2 = FUN_004010c0(param_1);
  bVar1 = FUN_00407fb0(param_1,&local_6);
  if (!bVar1) {
    return 0x80040002;
  }
  uVar3 = FUN_004a6ac0(param_1,iVar2,(undefined4 *)&uStack_4);
  FUN_00407db0(param_1,local_6);
  if (CONCAT22(uStack_2,uStack_4) != 0) {
    uVar4 = FUN_0041adc0((undefined4 *)CONCAT22(uStack_2,uStack_4),1);
    *param_2 = uVar4;
    FUN_00414330((uint *)CONCAT22(uStack_2,uStack_4));
  }
  return uVar3;
}


