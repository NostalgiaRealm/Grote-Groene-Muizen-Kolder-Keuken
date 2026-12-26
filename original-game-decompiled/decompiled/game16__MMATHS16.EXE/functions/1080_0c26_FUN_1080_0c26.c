
/* ==== FUN_1080_0c26 @ 1080:0c26 ==== 
 * signature: undefined __stdcall16far FUN_1080_0c26(void)
 * body: 1080:0c26-1080:0ca0;1080:0ca2-1080:0ca8
 */

undefined2 __stdcall16far FUN_1080_0c26(undefined4 param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  plVar2 = (long *)param_2;
  if (plVar2[1] != 0) {
    iVar1 = FUN_1410_083c(&local_a,unaff_SS,&local_6,unaff_SS,param_1,plVar2,uVar3);
    *(int *)(plVar2 + 9) = iVar1;
    if (iVar1 == 0) {
      plVar2[7] = local_6;
      plVar2[6] = local_a;
      plVar2[8] = 0;
    }
    return (int)plVar2[9];
  }
  if ((plVar2[2] == 0) && (*param_2 != 0)) {
    uVar3 = FUN_1078_169e(param_1,*param_2);
    return uVar3;
  }
  return 0;
}


