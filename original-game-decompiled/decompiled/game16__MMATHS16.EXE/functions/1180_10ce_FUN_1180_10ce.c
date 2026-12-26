
/* ==== FUN_1180_10ce @ 1180:10ce ==== 
 * signature: undefined __stdcall16far FUN_1180_10ce(void)
 * body: 1180:10ce-1180:1102
 */

int __stdcall16far FUN_1180_10ce(long *param_1,undefined2 param_2)

{
  if (*param_1 != 0x50415448) {
    FUN_1170_105c(2,0,param_1,param_2);
  }
  return (int)param_1 + *(int *)((int)param_1 + 0xe) + 0x10;
}


