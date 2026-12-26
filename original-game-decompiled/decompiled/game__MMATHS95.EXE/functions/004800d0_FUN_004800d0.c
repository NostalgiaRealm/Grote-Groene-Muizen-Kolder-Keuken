
/* ==== FUN_004800d0 @ 004800d0 ==== 
 * signature: undefined __stdcall FUN_004800d0(short param_1)
 * body: 004800d0-00480124
 */

void FUN_004800d0(short param_1)

{
  int iVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar2 = (int)param_1;
    (&DAT_00513a80)[iVar2 * 7] = 0;
    iVar1 = iVar2 * 0xe;
    *(undefined4 *)((int)&DAT_00513a82 + iVar2 * 0xe) = 0;
    *(undefined4 *)((int)&DAT_00513a86 + iVar1) = 0;
    if (*(uint **)(&DAT_00513a8a + iVar1) != (uint *)0x0) {
      FUN_00413ed0(*(uint **)(&DAT_00513a8a + iVar1));
      *(undefined4 *)(&DAT_00513a8a + iVar1) = 0;
    }
  }
  return;
}


