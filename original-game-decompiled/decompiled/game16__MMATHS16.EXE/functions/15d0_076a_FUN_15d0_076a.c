
/* ==== FUN_15d0_076a @ 15d0:076a ==== 
 * signature: undefined __cdecl16far FUN_15d0_076a(void)
 * body: 15d0:076a-15d0:07ae;15d0:07b0-15d0:07b6
 */

undefined2 __cdecl16far FUN_15d0_076a(int param_1,undefined2 param_2,uint param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  
  if (*(int *)(param_1 + 0x14) < (int)param_3) {
    uVar1 = *(uint *)(param_1 + 0x14);
    cVar2 = FUN_1600_9ef0(param_1,param_2,param_3 - uVar1,
                          (param_4 - ((int)uVar1 >> 0xf)) - (uint)(param_3 < uVar1),0,0,0x1610);
    if (cVar2 == '\0') {
      return 2;
    }
  }
  return 0;
}


