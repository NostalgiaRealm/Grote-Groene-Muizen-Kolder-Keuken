
/* ==== FUN_004699a0 @ 004699a0 ==== 
 * signature: uint __stdcall FUN_004699a0(undefined2 param_1, uint param_2, undefined4 param_3, int * param_4, int param_5, undefined4 * param_6, SIZE_T * param_7)
 * body: 004699a0-00469a36
 */

uint FUN_004699a0(undefined2 param_1,uint param_2,undefined4 param_3,int *param_4,int param_5,
                 undefined4 *param_6,SIZE_T *param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  uint local_4;
  
  switch(param_1) {
  case 0:
    uVar2 = FUN_004d1400((ushort)param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar2;
  case 1:
    bVar1 = FUN_004d11a0(*param_7,param_5,param_6);
    return CONCAT31(extraout_var,bVar1);
  case 2:
    uVar2 = FUN_004d0fb0(param_2);
    return uVar2;
  case 3:
    uVar2 = FUN_00469990();
    return uVar2;
  case 4:
    uVar2 = FUN_004d0fa0();
    return uVar2;
  default:
    return local_4;
  }
}


