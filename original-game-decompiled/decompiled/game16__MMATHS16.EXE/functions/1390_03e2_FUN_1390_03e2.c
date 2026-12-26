
/* ==== FUN_1390_03e2 @ 1390:03e2 ==== 
 * signature: undefined __stdcall16far FUN_1390_03e2(void)
 * body: 1390:03e2-1390:044b
 */

undefined2 __stdcall16far FUN_1390_03e2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  FUN_1078_0f88((int)param_3,(int)((ulong)param_3 >> 0x10));
  uVar4 = FUN_1078_0f16(param_2,param_3);
  uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar1 = (int)uVar4;
  if ((*(long *)(iVar1 + 8) != -1) && ((*(byte *)(iVar1 + 0xc) & 0x60) == 0)) {
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) & 0x7f;
    uVar3 = FUN_1388_017a(param_3,param_1,param_2,0,0,DAT_1610_279a);
  }
  FUN_1078_0fbe(param_3);
  return uVar3;
}


