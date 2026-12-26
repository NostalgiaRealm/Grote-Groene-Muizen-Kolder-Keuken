
/* ==== FUN_004414d0 @ 004414d0 ==== 
 * signature: undefined __stdcall FUN_004414d0(undefined4 * param_1)
 * body: 004414d0-004415ad
 */

void FUN_004414d0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_228;
  int local_224;
  byte local_220 [264];
  int local_118 [70];
  
  piVar2 = (int *)*param_1;
  piVar1 = (int *)((int)piVar2 + 0x26);
  if (*piVar1 == 0) {
    puVar3 = FUN_00457430();
    *piVar1 = (int)puVar3;
    if (puVar3 != (uint *)0x0) {
      FUN_00464940(param_1[1],local_220,0x104);
      puVar4 = FUN_00432a10(local_220,local_118,0);
      if ((puVar4 == (undefined4 *)0x0) &&
         (uVar5 = FUN_004503d0(piVar2,param_1[1],local_118), (short)uVar5 != 0)) {
        return;
      }
      FUN_00464260((int)puVar4,local_118,*piVar1,(int *)((int)piVar2 + 0x2a),&local_228);
      if (DAT_005125be == 0) {
        FUN_00402190((short *)&local_228,-local_228._2_2_,-(short)local_228);
        piVar2[6] = local_228;
        piVar2[7] = local_224;
      }
      else {
        FUN_00410cf0(piVar1);
      }
    }
  }
  return;
}


