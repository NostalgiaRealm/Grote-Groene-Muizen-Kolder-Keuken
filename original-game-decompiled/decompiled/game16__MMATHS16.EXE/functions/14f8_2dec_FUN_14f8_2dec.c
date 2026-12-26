
/* ==== FUN_14f8_2dec @ 14f8:2dec ==== 
 * signature: undefined __stdcall16far FUN_14f8_2dec(void)
 * body: 14f8:2dec-14f8:2e67
 */

void __stdcall16far FUN_14f8_2dec(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  undefined2 uVar7;
  undefined1 local_6;
  
  uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8750 >> 0x10);
  iVar6 = (int)*(undefined4 *)*(undefined4 *)0x8750;
  lVar1 = *(long *)(iVar6 + 8);
  if (param_1 != 0) {
    do {
      iVar2 = (int)param_1 + iVar6;
      lVar5 = lVar1 - param_1;
      iVar3 = CONCAT11(*(char *)(iVar2 + 1),*(undefined1 *)(iVar2 + 2));
      iVar4 = (int)*(char *)(iVar2 + 1) >> 7;
      param_1 = CONCAT22(iVar4,iVar3);
      *(undefined1 *)(iVar2 + 1) = (char)((ulong)lVar5 >> 8);
      local_6 = (undefined1)lVar5;
      *(undefined1 *)(iVar2 + 2) = local_6;
    } while (iVar4 != 0 || iVar3 != 0);
  }
  return;
}


