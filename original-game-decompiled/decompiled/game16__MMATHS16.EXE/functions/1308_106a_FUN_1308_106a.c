
/* ==== FUN_1308_106a @ 1308:106a ==== 
 * signature: undefined __stdcall16far FUN_1308_106a(void)
 * body: 1308:106a-1308:10eb
 */

void __stdcall16far FUN_1308_106a(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined2 local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_8 = *(int *)*param_1;
  FUN_1308_0da0();
  FUN_1308_0ef2(&local_8,unaff_SS,2);
  FUN_1308_0ef2(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 2),8);
  local_a = 0;
  uVar2 = local_8 - 10U >> 2;
  if (uVar2 != 0) {
    iVar1 = 0;
    local_6 = uVar2;
    local_4 = uVar2;
    do {
      local_e = *(undefined4 *)((int)*param_1 + 10 + iVar1);
      FUN_1308_0ef2(&local_e,unaff_SS,4);
      iVar1 = iVar1 + 4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_1308_0e36();
  return;
}


