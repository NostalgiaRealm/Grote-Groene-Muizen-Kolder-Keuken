
/* ==== FUN_1008_46d0 @ 1008:46d0 ==== 
 * signature: undefined __cdecl16far FUN_1008_46d0(void)
 * body: 1008:46d0-1008:4724
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __cdecl16far
FUN_1008_46d0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  int unaff_BP;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  _DAT_1610_194e = param_1;
  _DAT_1610_1950 = param_2;
  DAT_1610_1952 = param_3;
  DAT_1610_1954 = param_4;
  uVar6 = FUN_1008_537d(&iStack_2);
  puVar5 = (undefined1 *)&DAT_1610_1956;
  puVar4 = (undefined1 *)&DAT_1610_194f;
  for (iVar3 = (int)DAT_1610_194e; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1610_1944 = in_BX & 0xff;
  DAT_1610_1946 = (int)((ulong)uVar6 >> 0x10);
  DAT_1610_1948 = (int)uVar6;
  DAT_1610_194a = (undefined1 *)&DAT_1610_1956;
  DAT_1610_194c = 0x1610;
  return (undefined2 *)&DAT_1610_1944;
}


