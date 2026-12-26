
/* ==== FUN_14f0_0670 @ 14f0:0670 ==== 
 * signature: undefined __stdcall16far FUN_14f0_0670(void)
 * body: 14f0:0670-14f0:0694;14f0:0696-14f0:06a5
 */

void __stdcall16far FUN_14f0_0670(undefined4 param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == -1) {
    uVar2 = FUN_14f0_05c4(((int *)param_2)[1]);
    FUN_14f0_0354(param_1,uVar2);
    return;
  }
  FUN_14f0_065a(param_1,(int *)param_2,uVar1);
  return;
}


