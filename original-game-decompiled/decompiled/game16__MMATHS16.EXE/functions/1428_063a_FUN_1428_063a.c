
/* ==== FUN_1428_063a @ 1428:063a ==== 
 * signature: undefined __stdcall16far FUN_1428_063a(void)
 * body: 1428:063a-1428:067e;1428:0680-1428:06a3
 */

undefined1 __stdcall16far FUN_1428_063a(char param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  undefined1 local_5;
  int local_4;
  
  local_5 = 0;
  cVar1 = FUN_1600_37fc(*(char *)(param_2 + 0x4a) == '\0');
  if (cVar1 == '\0') {
    if ((*(int *)(param_2 + 0x3e) == 0x14) || (*(int *)(param_2 + 0x3e) == 0x13)) {
      if (*(int *)(param_2 + 0x1c) == 0) {
        local_4 = *(int *)(param_2 + 0x56);
      }
      else {
        local_4 = *(int *)(param_2 + 0x1c) + *(int *)(param_2 + 0x52);
      }
    }
    if ((local_4 <= *(int *)(param_2 + 0x58)) && (local_5 = 1, param_1 != '\0')) {
      *(int *)(param_2 + 0x1c) = local_4;
    }
  }
  return local_5;
}


