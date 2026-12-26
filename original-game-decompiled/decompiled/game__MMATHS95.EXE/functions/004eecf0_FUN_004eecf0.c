
/* ==== FUN_004eecf0 @ 004eecf0 ==== 
 * signature: undefined __stdcall FUN_004eecf0(undefined4 * param_1, undefined4 * param_2, undefined2 * param_3, short * param_4, short * param_5, short param_6)
 * body: 004eecf0-004eed59
 */

void FUN_004eecf0(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,short *param_4,
                 short *param_5,short param_6)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uVar1 = *param_2;
  uStack_4 = (undefined2)uVar1;
  uStack_2 = (undefined2)((uint)uVar1 >> 0x10);
  bVar2 = FUN_00407fb0(uVar1,&local_6);
  if (bVar2) {
    piVar3 = (int *)FUN_00443a80(param_2);
    if (piVar3 != (int *)0x0) {
      FUN_00424fe0(param_6,param_3,param_4,param_5,piVar3);
    }
    if (param_1 == (undefined4 *)0x0) {
      FUN_00407db0(CONCAT22(uStack_2,uStack_4),local_6);
      return;
    }
    *param_1 = piVar3;
  }
  return;
}


