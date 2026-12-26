
/* ==== FUN_00414990 @ 00414990 ==== 
 * signature: uint __stdcall FUN_00414990(int * param_1, byte * param_2, int param_3, int param_4)
 * body: 00414990-004149e5
 */

uint FUN_00414990(int *param_1,byte *param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(*param_1 + 0x1c + param_4 * 8) + **(int **)(*param_1 + 0x14));
  if ((param_3 == *piVar2) &&
     (uVar1 = FUN_00414710(param_2,(byte *)(piVar2 + 1),(short)param_3,(short)*piVar2),
     (short)uVar1 == 0)) {
    return uVar1 & 0xffff0000;
  }
  uVar1 = FUN_0041afa0(param_2,(byte *)(piVar2 + 1),(short)param_3,(short)*piVar2);
  return uVar1;
}


