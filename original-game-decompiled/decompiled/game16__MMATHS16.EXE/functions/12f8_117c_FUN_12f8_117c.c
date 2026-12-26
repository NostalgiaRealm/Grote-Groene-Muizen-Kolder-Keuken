
/* ==== FUN_12f8_117c @ 12f8:117c ==== 
 * signature: undefined __stdcall16far FUN_12f8_117c(void)
 * body: 12f8:117c-12f8:11cf
 */

void __stdcall16far FUN_12f8_117c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  GETCURSORPOS();
  SCREENTOCLIENT();
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  local_a = CONCAT22(*(int *)(iVar1 + 10) + local_6,*(int *)(iVar1 + 8) + local_4);
  FUN_12f8_1078(local_a,param_1,param_2);
  return;
}


