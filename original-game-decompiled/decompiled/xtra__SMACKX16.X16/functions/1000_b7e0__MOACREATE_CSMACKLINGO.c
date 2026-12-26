
/* ==== _MOACREATE_CSMACKLINGO @ 1000:b7e0 ==== 
 * signature: undefined2 __cdecl16far _MOACREATE_CSMACKLINGO(int param_1, undefined2 param_2)
 * body: 1000:b7e0-1000:b8b9
 */

undefined2 __cdecl16far _MOACREATE_CSMACKLINGO(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 local_a;
  int iVar3;
  
  local_a = 0;
  if (DAT_1018_0088 == 0) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 + 8;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3) = 0;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar3) = 0;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a32 + iVar3) = 0;
      iVar3 = iVar2;
    } while (iVar2 != 0x80);
  }
  if (DAT_1018_0088 < 0x10) {
    DAT_1018_0088 = DAT_1018_0088 + 1;
    FUN_1000_bca0();
    FUN_1000_bb40();
    FUN_1000_ba00();
    if ((*(int *)(param_1 + 0x26) != 0) || ((int *)*(int *)(param_1 + 0x24) != (int *)0x0)) {
      puVar1 = (undefined2 *)(*(int *)*(int *)(param_1 + 0x24) + 0x58);
      (*(code *)*puVar1)();
    }
  }
  else {
    local_a = 2;
  }
  return local_a;
}


