
/* ==== FUN_004c88e0 @ 004c88e0 ==== 
 * signature: undefined1 __stdcall FUN_004c88e0(void * param_1, int param_2)
 * body: 004c88e0-004c892d
 */

undefined1 FUN_004c88e0(void *param_1,int param_2)

{
  int *extraout_EAX;
  undefined1 uVar1;
  
  uVar1 = 0;
  FUN_0041b880(0x76657273,1);
  if (extraout_EAX != (int *)0x0) {
    if (param_1 != (void *)0x0) {
      FUN_00427d00((byte *)(*extraout_EAX + 6),param_1);
    }
    if (param_2 != 0) {
      *(bool *)param_2 = *(byte *)(*extraout_EAX + 2) < 0x80;
    }
    uVar1 = 1;
    FUN_0044c100((int)extraout_EAX);
  }
  return uVar1;
}


