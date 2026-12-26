
/* ==== FUN_1190_09fe @ 1190:09fe ==== 
 * signature: undefined __stdcall16far FUN_1190_09fe(void)
 * body: 1190:09fe-1190:0a21
 */

undefined4 __stdcall16far FUN_1190_09fe(char *param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar1 = (char *)param_1;
  if (*param_1 != '\0') {
    return CONCAT22(*(undefined2 *)(pcVar1 + 0x10),*(undefined2 *)(pcVar1 + 0xe));
  }
  return CONCAT22(*(undefined2 *)(pcVar1 + 0x18),*(undefined2 *)(pcVar1 + 0x16));
}


