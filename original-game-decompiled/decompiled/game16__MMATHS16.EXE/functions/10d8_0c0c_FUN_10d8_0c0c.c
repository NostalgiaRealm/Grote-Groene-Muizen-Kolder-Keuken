
/* ==== FUN_10d8_0c0c @ 10d8:0c0c ==== 
 * signature: undefined __stdcall16far FUN_10d8_0c0c(void)
 * body: 10d8:0c0c-10d8:0c87
 */

uint __stdcall16far FUN_10d8_0c0c(long *param_1)

{
  uint uVar1;
  ulong in_EAX;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_246 [314];
  undefined1 local_10c [262];
  long local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  plVar2 = (long *)param_1;
  if (*param_1 != 1) {
    if (*param_1 != 10) {
      if (*param_1 != 8) {
        return (uint)in_EAX & 0xff00;
      }
      goto LAB_10d8_0c81;
    }
    local_6 = plVar2[1];
    *(long **)(plVar2 + 1) = &local_6;
    *(undefined2 *)((int)plVar2 + 6) = unaff_SS;
  }
  FUN_1080_0f3a(local_10c,unaff_SS,plVar2[1]);
  *param_1 = 8;
  uVar1 = FUN_1240_0610(local_10c,unaff_SS,local_246,unaff_SS);
  in_EAX = (ulong)uVar1;
  *(uint *)(plVar2 + 1) = uVar1;
  *(int *)((int)plVar2 + 6) = (int)uVar1 >> 0xf;
LAB_10d8_0c81:
  return (uint)CONCAT31((int3)(in_EAX >> 8),1);
}


