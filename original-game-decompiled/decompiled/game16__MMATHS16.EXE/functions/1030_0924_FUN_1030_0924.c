
/* ==== FUN_1030_0924 @ 1030:0924 ==== 
 * signature: undefined __cdecl16far FUN_1030_0924(void)
 * body: 1030:0924-1030:09c4
 */

void __cdecl16far FUN_1030_0924(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 local_6;
  
  uVar2 = FUN_1010_0410();
  local_6 = CONCAT22(in_DX,uVar2);
  if (*(char *)((int)(undefined4 *)DAT_1610_29f0 + 0x39b) != '\0') {
    cVar1 = FUN_1028_0c18();
    if (cVar1 != '\0') {
      *(long *)((int)(undefined4 *)DAT_1610_29f0 + 0xa2) = local_6;
    }
  }
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  puVar5 = (undefined4 *)DAT_1610_29f0;
  if (*(long *)((int)puVar5 + 0xa2) + *(long *)((int)puVar5 + 0xa6) < local_6) {
    *(long *)((int)puVar5 + 0xa2) = local_6;
    uVar7 = DAT_1610_29fc;
    iVar3 = FUN_1218_014e(DAT_1610_29fc);
    FUN_1218_091c(5,*(undefined4 *)
                     ((int)*DAT_1610_0cc8 +
                      *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar3 * 0x18 + 8) * 0x166 +
                     -0x142),uVar7);
    FUN_1038_008c();
    uVar2 = extraout_DX;
    uVar4 = FUN_1010_0410();
    uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    puVar5 = (undefined4 *)DAT_1610_29f0;
    *(undefined2 *)((int)puVar5 + 0xa2) = uVar4;
    *(undefined2 *)(puVar5 + 0x29) = uVar2;
  }
  return;
}


