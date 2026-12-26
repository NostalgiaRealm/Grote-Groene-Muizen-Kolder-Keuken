
/* ==== FUN_004404b0 @ 004404b0 ==== 
 * signature: undefined4 __stdcall FUN_004404b0(undefined2 param_1)
 * body: 004404b0-004404fb
 */

undefined4 FUN_004404b0(undefined2 param_1)

{
  ushort *puVar1;
  bool bVar2;
  short sVar3;
  undefined2 extraout_var_00;
  uint uVar4;
  undefined3 extraout_var;
  int iVar5;
  
  sVar3 = FUN_00422450(param_1);
  iVar5 = CONCAT22(extraout_var_00,sVar3);
  puVar1 = (ushort *)(*DAT_005125a0 + -4 + sVar3 * 4);
  if ((char)puVar1[1] != '\0') {
    uVar4 = FUN_004aff00(DAT_005125a0,sVar3 - 1U);
    *puVar1 = (ushort)(uVar4 >> 8) & 0xff;
    bVar2 = FUN_004aff90(sVar3 - 1U);
    iVar5 = CONCAT31(extraout_var,bVar2);
    if (iVar5 == 0) {
      *(undefined1 *)(puVar1 + 1) = 0;
      *puVar1 = 0xff;
    }
  }
  return CONCAT22((short)((uint)iVar5 >> 0x10),*puVar1);
}


