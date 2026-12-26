
/* ==== FUN_1018_04d8 @ 1018:04d8 ==== 
 * signature: undefined __stdcall16far FUN_1018_04d8(void)
 * body: 1018:04d8-1018:052a;1018:052c-1018:0594
 */

void __stdcall16far FUN_1018_04d8(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  undefined2 unaff_SS;
  
  if (*(char *)&DAT_1610_2e0a == '\0') {
    return;
  }
  if ((*(char *)&DAT_1610_2e07 == '\0') && (*(int *)((int)param_1 + 0x652) != 0)) {
    *(undefined4 *)((int)param_1 + 0x64c) = *(undefined4 *)((int)param_1 + 0x650);
  }
  if ((*(int *)((int)param_1 + 0x64c) == *(int *)((int)param_1 + 0xc7c)) &&
     (*(int *)((int)param_1 + 0x64e) == *(int *)((int)param_1 + 0xc7e))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(int *)((int)param_1 + 0x650) == *(int *)((int)param_1 + 0xc80)) &&
     (*(int *)((int)param_1 + 0x652) == *(int *)((int)param_1 + 0xc82))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar1) {
    FUN_1150_05fc(1,param_1);
  }
  if (bVar2) {
    FUN_1150_05fc(2,param_1);
  }
  if ((bVar1) || (bVar2)) {
    FUN_11d8_0aca();
  }
  return;
}


