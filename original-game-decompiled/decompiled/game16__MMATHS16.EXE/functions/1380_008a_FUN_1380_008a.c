
/* ==== FUN_1380_008a @ 1380:008a ==== 
 * signature: undefined __stdcall16far FUN_1380_008a(void)
 * body: 1380:008a-1380:00f7
 */

undefined4 __stdcall16far FUN_1380_008a(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)FUN_10b0_082a(param_3,0x4e44,0x5749);
  iVar1 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  uVar3 = (undefined1)((uint)(iVar1 + 0x12) >> 8);
  uVar5 = FUN_10f8_0f46(*(undefined4 *)(iVar1 + 0xe),CONCAT11(uVar3,*(undefined1 *)(iVar1 + 0xc)),
                        param_1,*(undefined2 *)(iVar1 + 8),
                        CONCAT11(uVar3,*(undefined1 *)(iVar1 + 10)),iVar1 + 0x12,iVar2,iVar1,iVar2,
                        (int)param_2,(int)((ulong)param_2 >> 0x10),0);
  FUN_10f8_02de(piVar4);
  return uVar5;
}


