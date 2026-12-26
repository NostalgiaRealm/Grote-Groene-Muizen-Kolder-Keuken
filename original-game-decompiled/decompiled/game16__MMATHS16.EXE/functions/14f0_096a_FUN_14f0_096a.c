
/* ==== FUN_14f0_096a @ 14f0:096a ==== 
 * signature: undefined __stdcall16far FUN_14f0_096a(void)
 * body: 14f0:096a-14f0:09cc;14f0:09ce-14f0:09d2;14f0:09d4-14f0:09e5
 */

undefined2 __stdcall16far FUN_14f0_096a(undefined2 *param_1,long *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_242 [314];
  undefined1 local_108 [262];
  
  if (*param_2 != 1) {
    uVar1 = FUN_14f0_0000(param_2,param_3,0x800407dc);
    return uVar1;
  }
  FUN_1080_0f3a(local_108,unaff_SS,param_2[1]);
  FUN_1240_056c(local_108,unaff_SS,local_242,unaff_SS);
  iVar2 = FUN_14f0_06ba(local_242,unaff_SS);
  if (iVar2 != 0x49) {
    if (iVar2 == 0x5e) {
      uVar1 = 0xffff;
      goto LAB_14f0_09d7;
    }
    if (iVar2 == 0xac) {
      uVar1 = 1;
      goto LAB_14f0_09d7;
    }
  }
  uVar1 = 0;
LAB_14f0_09d7:
  *param_1 = uVar1;
  return 0;
}


