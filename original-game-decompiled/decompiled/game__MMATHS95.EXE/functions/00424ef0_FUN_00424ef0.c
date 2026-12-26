
/* ==== FUN_00424ef0 @ 00424ef0 ==== 
 * signature: undefined __stdcall FUN_00424ef0(uint param_1, int param_2, undefined4 * param_3, byte param_4, int * param_5)
 * body: 00424ef0-00424fda
 */

void FUN_00424ef0(uint param_1,int param_2,undefined4 *param_3,byte param_4,int *param_5)

{
  short *psVar1;
  short sVar2;
  int *piVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint *local_8;
  uint *local_4;
  
  iVar6 = param_2 - param_1;
  sVar5 = 0;
  if ((param_5 != (int *)0x0) && (*param_5 != 0)) {
    piVar3 = (int *)FUN_00415cc0(param_5);
    if ((piVar3 != (int *)0x0) && (param_3 != (undefined4 *)0x0)) {
      FUN_00424280(param_5,&local_8,(int *)&local_4);
      FUN_00424b20(param_5,piVar3,param_1,param_2,iVar6);
      sVar4 = 0;
      psVar1 = (short *)*param_3 + 1;
      sVar2 = *(short *)*param_3;
      if (0 < sVar2) {
        do {
          if (iVar6 <= *(int *)(psVar1 + sVar5 * 10)) break;
          sVar4 = sVar4 + 1;
          sVar5 = sVar5 + 1;
        } while (sVar5 < sVar2);
      }
      FUN_00424900(param_5,piVar3,param_1,sVar4,iVar6,1,(undefined4 *)psVar1);
      FUN_00418a40((short *)(*param_5 + 8),param_5,local_8,local_4,param_1,param_2 + 1,1,
                   (uint)param_4);
      FUN_00423a80(&local_8,&local_4);
    }
  }
  return;
}


