
/* ==== FUN_12d0_04ee @ 12d0:04ee ==== 
 * signature: undefined __stdcall16far FUN_12d0_04ee(void)
 * body: 12d0:04ee-12d0:0578
 */

/* WARNING: Removing unreachable block (ram,0x12d00510) */

void __stdcall16far FUN_12d0_04ee(long *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  int local_12;
  int local_10;
  
  if (*param_1 != 0) {
    lVar5 = FUN_12d0_06e4(*param_1);
    local_10 = (int)lVar5;
    if (0 < lVar5) {
      iVar3 = 0;
      local_12 = (int)((ulong)lVar5 >> 0x10) + -1 + (uint)(local_10 != 0);
      do {
        uVar4 = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
        iVar2 = (int)*(undefined4 *)*param_1;
        iVar1 = *(int *)(iVar2 + iVar3 + 0x28);
        iVar2 = *(int *)(iVar2 + iVar3 + 0x2a);
        if (iVar2 != 0 || iVar1 != 0) {
          FUN_1448_036e(iVar1,iVar2);
        }
        iVar3 = iVar3 + 0x2a;
        local_10 = local_10 + -1;
      } while ((local_10 != 0) || (local_12 = local_12 + -1, -1 < local_12));
    }
    FUN_1058_0a5e(*param_1);
    *param_1 = 0;
  }
  return;
}


