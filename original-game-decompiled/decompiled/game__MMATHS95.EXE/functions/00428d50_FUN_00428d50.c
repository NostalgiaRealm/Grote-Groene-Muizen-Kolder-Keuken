
/* ==== FUN_00428d50 @ 00428d50 ==== 
 * signature: uint * __stdcall FUN_00428d50(undefined4 * param_1, uint param_2, int param_3)
 * body: 00428d50-00428db3
 */

uint * FUN_00428d50(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)0x0;
  iVar1 = FUN_004133b0(param_1,param_2,param_3);
  if (iVar1 != -1) {
    puVar4 = FUN_004270e0((int)param_1,iVar1);
    if (puVar4 != (uint *)0x0) {
      puVar2 = (ushort *)FUN_00401360(puVar4);
      uVar3 = FUN_00410d10(puVar4);
      FUN_0041f480(1,param_2,iVar1,uVar3,puVar2);
      FUN_00401390(puVar4);
    }
  }
  return puVar4;
}


