
/* ==== FUN_004c1080 @ 004c1080 ==== 
 * signature: undefined __stdcall FUN_004c1080(undefined4 * param_1, uint param_2, int param_3, ushort * param_4, size_t param_5)
 * body: 004c1080-004c1105
 */

void FUN_004c1080(undefined4 *param_1,uint param_2,int param_3,ushort *param_4,size_t param_5)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004c0ff0(param_1,param_2,param_3);
  if (iVar2 != -1) {
    if (param_4 != (ushort *)0x0) {
      FUN_0041f480(0,param_2,iVar2,param_5,param_4);
    }
    sVar1 = FUN_004969a0((int)param_1,iVar2,param_5);
    if ((sVar1 == 0) && (sVar1 = FUN_00496b10((int)param_1,(char *)param_4,param_5), sVar1 == 0)) {
      FUN_00437060((int)param_1);
    }
  }
  if (param_4 != (ushort *)0x0) {
    FUN_0041f480(1,param_2,iVar2,param_5,param_4);
  }
  FUN_004142f0((int)param_1);
  return;
}


