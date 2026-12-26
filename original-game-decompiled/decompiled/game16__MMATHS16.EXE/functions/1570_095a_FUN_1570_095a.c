
/* ==== FUN_1570_095a @ 1570:095a ==== 
 * signature: undefined __cdecl16far FUN_1570_095a(void)
 * body: 1570:095a-1570:09f9
 */

undefined4 * __cdecl16far FUN_1570_095a(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  undefined4 local_e;
  
  puVar7 = (undefined4 *)0x0;
  uVar8 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  puVar10 = (undefined4 *)*(undefined4 *)((int)DAT_1610_29f8 + 0x16da);
  if (((undefined4 *)puVar10 != (undefined4 *)0x0) || (*(int *)((int)DAT_1610_29f8 + 0x16dc) != 0))
  {
    uVar4 = *puVar10;
    uVar9 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar6 = (int)uVar4;
    puVar1 = (undefined4 *)*(undefined2 *)(iVar6 + 0x3e);
    uVar8 = *(undefined2 *)(iVar6 + 0x40);
    uVar2 = *(uint *)(iVar6 + 0x20);
    uVar3 = *(uint *)(iVar6 + 0x22);
    local_e = CONCAT22((((int)uVar3 >> 0xf) - ((int)uVar2 >> 0xf)) - (uint)(uVar3 < uVar2),
                       uVar3 - uVar2);
    puVar10 = (undefined4 *)FUN_1068_082c();
    puVar7 = (undefined4 *)puVar10;
    FUN_1120_0d42(local_e,*puVar10,CONCAT22((int)((ulong)*puVar1 >> 0x10),(int)*puVar1 + uVar2));
    pcVar5 = (char *)*puVar10;
    ((char *)pcVar5)[*pcVar5 + 1] = '\0';
  }
  return puVar7;
}


