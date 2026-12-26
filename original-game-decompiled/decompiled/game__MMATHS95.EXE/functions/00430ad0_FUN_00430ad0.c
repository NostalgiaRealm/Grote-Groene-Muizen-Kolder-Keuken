
/* ==== FUN_00430ad0 @ 00430ad0 ==== 
 * signature: undefined __stdcall FUN_00430ad0(char param_1, void * param_2, uint param_3)
 * body: 00430ad0-00430bb7
 */

void FUN_00430ad0(char param_1,void *param_2,uint param_3)

{
  short sVar1;
  size_t sVar2;
  undefined1 local_6 [2];
  uint *local_4;
  
  sVar1 = FUN_004152a0(param_2,&local_4,param_3,1);
  if (sVar1 == 0) {
    if (param_1 != '\0') {
      FUN_0042f150((int *)local_4);
    }
    FUN_00421910((undefined1 *)(*local_4 + 0xc));
    FUN_00421910((undefined1 *)(*local_4 + 0x10));
    sVar2 = FUN_0042f080((int *)local_4,4,local_6,2);
    if (sVar2 != 0) {
      FUN_00421870(local_6);
      FUN_00431a20(local_4,4,local_6,2);
    }
    FUN_0042f5f0(local_4,1,1,param_1);
    FUN_0042f5f0(local_4,2,1,param_1);
    FUN_0042f5f0(local_4,3,1,param_1);
    if (param_1 == '\0') {
      FUN_004f3fc0((int *)local_4);
    }
    FID_conflict__memcpy(param_2,(void *)*local_4,param_3);
    FUN_0040eb00(local_4);
  }
  return;
}


