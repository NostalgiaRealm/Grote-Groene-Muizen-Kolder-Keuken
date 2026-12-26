
/* ==== FUN_00499990 @ 00499990 ==== 
 * signature: uint __stdcall FUN_00499990(int * param_1, byte * param_2)
 * body: 00499990-00499a10
 */

uint FUN_00499990(int *param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  uint3 extraout_var;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_118 [70];
  
  if (*(int *)(*param_1 + 0x28) < 1) {
    cVar1 = FUN_0042adb0(local_118,param_2,2,0x1a,1);
    if (cVar1 == '\0') {
      uVar2 = (uint)extraout_var << 8;
    }
    else {
      FUN_00427a30(local_118,param_2);
      puVar3 = FUN_0042fd00(param_2);
      FUN_0040eb00(*(uint **)(*param_1 + 0x20));
      *(undefined4 **)(*param_1 + 0x20) = puVar3;
      uVar4 = FUN_004578e0(param_1);
      cVar1 = (char)uVar4;
      if (cVar1 != '\0') {
        uVar4 = FUN_00499920(param_1,0);
      }
      uVar2 = CONCAT31((int3)((uint)uVar4 >> 8),cVar1);
    }
  }
  else {
    uVar2 = *param_1 & 0xffffff00;
  }
  return uVar2;
}


