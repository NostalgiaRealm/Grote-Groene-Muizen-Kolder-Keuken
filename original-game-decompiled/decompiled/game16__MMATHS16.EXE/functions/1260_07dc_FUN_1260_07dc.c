
/* ==== FUN_1260_07dc @ 1260:07dc ==== 
 * signature: undefined __stdcall16far FUN_1260_07dc(void)
 * body: 1260:07dc-1260:08a9
 */

undefined4 __stdcall16far FUN_1260_07dc(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  undefined4 *local_16;
  
  uVar1 = *(undefined2 *)&DAT_1610_04f4;
  *(undefined2 *)&DAT_1610_04f4 = 0;
  lVar5 = FUN_10b0_082a(param_3,0x64637462);
  if (lVar5 != 0) {
    FUN_10f8_02de(lVar5);
  }
  local_16 = (undefined4 *)FUN_10b0_082a(param_3,0x444c4f47);
  uVar4 = (undefined2)((ulong)*local_16 >> 0x10);
  iVar3 = (int)*local_16;
  uVar6 = FUN_1260_03cc(*(undefined2 *)(iVar3 + 0x12),0x4449544c);
  uVar2 = (undefined1)((uint)(iVar3 + 0x14) >> 8);
  uVar6 = FUN_1260_0602(*(undefined2 *)(iVar3 + 0x12),CONCAT11(uVar2,lVar5 != 0),uVar6,
                        *(undefined4 *)(iVar3 + 0xe),CONCAT11(uVar2,*(undefined1 *)(iVar3 + 0xc)),
                        param_1,*(undefined2 *)(iVar3 + 8),
                        CONCAT11(uVar2,*(undefined1 *)(iVar3 + 10)),iVar3 + 0x14,uVar4,iVar3,uVar4,
                        param_2);
  FUN_10f8_02de(local_16);
  *(undefined2 *)&DAT_1610_04f4 = uVar1;
  return uVar6;
}


