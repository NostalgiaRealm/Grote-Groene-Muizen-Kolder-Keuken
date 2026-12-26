
/* ==== FUN_1008_c694 @ 1008:c694 ==== 
 * signature: undefined __cdecl16far FUN_1008_c694(void)
 * body: 1008:c694-1008:c6e9
 */

/* WARNING: Removing unreachable block (ram,0x1008c6c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_c694(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar2 = (int)_DAT_1018_052a;
  iVar1 = *(uint *)(iVar2 + 4) - *(uint *)(iVar2 + 8);
  iVar2 = (*(int *)(iVar2 + 6) - *(int *)(iVar2 + 10)) -
          (uint)(*(uint *)(iVar2 + 4) < *(uint *)(iVar2 + 8));
  lVar4 = _LLSEEK(unaff_CS,2,0,0);
  if ((CONCAT22(iVar2,iVar1) < lVar4) && (-1 < iVar2)) {
    _LLSEEK(0x1088,0,iVar1,iVar2);
  }
  return;
}


