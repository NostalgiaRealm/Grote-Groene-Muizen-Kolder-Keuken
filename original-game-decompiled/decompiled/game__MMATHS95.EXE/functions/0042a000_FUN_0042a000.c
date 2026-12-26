
/* ==== FUN_0042a000 @ 0042a000 ==== 
 * signature: undefined4 __stdcall FUN_0042a000(int * param_1, int param_2, undefined1 * param_3)
 * body: 0042a000-0042a044
 */

undefined4 FUN_0042a000(int *param_1,int param_2,undefined1 *param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  int local_4;
  
  if ((param_1 != (int *)0x0) && (in_EAX = 0, param_2 != 0)) {
    in_EAX = FUN_00429cf0(param_2,&local_4);
    if ((char)in_EAX != '\0') {
      uVar1 = FUN_00429fd0(param_1,local_4,param_3);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


