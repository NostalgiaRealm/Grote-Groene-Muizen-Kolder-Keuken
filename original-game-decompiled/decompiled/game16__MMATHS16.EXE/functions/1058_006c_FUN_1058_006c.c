
/* ==== FUN_1058_006c @ 1058:006c ==== 
 * signature: undefined __stdcall16far FUN_1058_006c(void)
 * body: 1058:006c-1058:00a9
 */

undefined2 __stdcall16far FUN_1058_006c(undefined4 *param_1,long *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  if (*param_2 == 0) {
    *param_1 = 0;
    return 0;
  }
  uVar1 = FUN_1010_0446(0,*param_2);
  *(int *)param_1 = (int)uVar1;
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)uVar1 >> 0x10);
  return 1;
}


