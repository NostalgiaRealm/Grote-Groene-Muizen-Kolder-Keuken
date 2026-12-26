
/* ==== FUN_1210_0268 @ 1210:0268 ==== 
 * signature: undefined __stdcall16far FUN_1210_0268(void)
 * body: 1210:0268-1210:02b8
 */

void __stdcall16far FUN_1210_0268(char param_1,char param_2,byte *param_3)

{
  byte bVar1;
  undefined1 local_6;
  
  if (param_1 == '\0') {
    bVar1 = 1;
    for (; param_2 != '\0'; param_2 = param_2 + -1) {
      bVar1 = bVar1 * '\x02';
    }
    local_6 = *param_3 & ~bVar1;
  }
  else {
    local_6 = 1;
    for (; param_2 != '\0'; param_2 = param_2 + -1) {
      local_6 = local_6 * '\x02';
    }
    local_6 = *param_3 | local_6;
  }
  *param_3 = local_6;
  return;
}


