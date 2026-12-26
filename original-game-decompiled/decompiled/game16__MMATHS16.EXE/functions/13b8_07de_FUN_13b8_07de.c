
/* ==== FUN_13b8_07de @ 13b8:07de ==== 
 * signature: undefined __stdcall16far FUN_13b8_07de(void)
 * body: 13b8:07de-13b8:08a0
 */

void __stdcall16far FUN_13b8_07de(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined1 local_1a [8];
  undefined4 local_12;
  undefined4 uStack_e;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar2 = FUN_1050_061c();
  local_6 = CONCAT22(in_DX,uVar2);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_12 = *(undefined4 *)*(undefined2 *)(iVar3 + 4);
  uStack_e = ((undefined4 *)*(undefined2 *)(iVar3 + 4))[1];
  lVar4 = FUN_1018_0dfe(0xf,*(undefined2 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x10));
  if ((lVar4 != 0) &&
     ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 +
                (int)*(undefined4 *)(iVar3 + 0x10) + *(int *)(iVar3 + 0x18) * 0xc + 1) & 0x80) != 0)
     ) {
    cVar1 = FUN_1010_0b22(local_1a,unaff_SS,
                          *(int *)(iVar3 + 0x18) * 8 + *(int *)(iVar3 + 0x10) + 0xac8,
                          *(undefined2 *)(iVar3 + 0x12),&local_12,unaff_SS);
    if (cVar1 != '\0') {
      uVar5 = FUN_12c8_0d96(local_1a,unaff_SS);
      local_8 = (undefined2)((ulong)uVar5 >> 0x10);
      uVar2 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1270_02a8(*(undefined4 *)((int)local_6 + 0x1c),uVar5,*(undefined4 *)((int)local_6 + 0x1c))
      ;
      FUN_1060_0d6e(uVar5);
      FUN_1010_0c1e(local_6);
    }
  }
  return;
}


