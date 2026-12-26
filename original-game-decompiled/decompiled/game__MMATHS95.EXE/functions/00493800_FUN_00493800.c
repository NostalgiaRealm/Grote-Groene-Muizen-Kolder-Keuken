
/* ==== FUN_00493800 @ 00493800 ==== 
 * signature: undefined __stdcall FUN_00493800(undefined4 * param_1, uint param_2, undefined4 * param_3, int * param_4)
 * body: 00493800-004938c3
 */

void FUN_00493800(undefined4 *param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  short sVar1;
  int *piVar2;
  short *psVar3;
  short local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_4 != (int *)0x0) && (*param_4 != 0)) {
    if (*(short *)(*param_4 + 0x50) == -1) {
      piVar2 = (int *)FUN_00415cc0(param_4);
      if ((piVar2 != (int *)0x0) && (*(int *)(*param_4 + 0x42) == 0)) {
        FUN_004923f0(1,param_1,param_2,param_4,&local_a,&local_8,&local_4);
        if (param_3 == (undefined4 *)0x0) {
          sVar1 = 1;
          psVar3 = (short *)0x0;
        }
        else {
          psVar3 = (short *)*param_3 + 1;
          sVar1 = *(short *)*param_3;
        }
        FUN_00424900(param_4,piVar2,(int)local_a,sVar1,param_2,1,(undefined4 *)psVar3);
        FUN_004923f0(0,param_1,param_2,param_4,&local_a,&local_8,&local_4);
        return;
      }
    }
    FUN_00492570((byte *)param_1,param_2,param_4);
  }
  return;
}


