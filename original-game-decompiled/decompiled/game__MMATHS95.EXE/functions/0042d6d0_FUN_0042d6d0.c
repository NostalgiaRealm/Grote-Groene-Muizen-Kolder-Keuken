
/* ==== FUN_0042d6d0 @ 0042d6d0 ==== 
 * signature: undefined2 __stdcall FUN_0042d6d0(short param_1)
 * body: 0042d6d0-0042d738
 */

undefined2 FUN_0042d6d0(short param_1)

{
  int iVar1;
  int iVar2;
  undefined2 local_2;
  
  if (0 < param_1) {
    iVar2 = (int)param_1;
    iVar1 = *(int *)(*DAT_0051a670 + 8);
    if (iVar2 <= iVar1) {
      if (iVar1 == iVar2) {
        FUN_00448300();
        FUN_0042b080(DAT_0051a670,iVar2 + -1);
        FUN_0044be70();
        return local_2;
      }
      *(undefined4 *)(*DAT_0051a670 + -0x14e + iVar2 * 0x166) = 0;
      return local_2;
    }
  }
  return 0xffff;
}


