
/* ==== FUN_00507249 @ 00507249 ==== 
 * signature: int __cdecl FUN_00507249(int * param_1, uint * param_2, uint param_3)
 * body: 00507249-005072a4
 */

int __cdecl FUN_00507249(int *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  
  bVar3 = (byte)((int *)*param_1)[1];
  piVar2 = (int *)*param_1;
  while (piVar1 = piVar2, (bVar3 & 3) == 1) {
    *param_1 = *piVar1;
    if (piVar1 == (int *)PTR_DAT_0051d22c) {
      PTR_DAT_0051d22c = (undefined *)param_1;
    }
    *param_2 = *param_2 + ((*(uint *)(*piVar1 + 4) & 0xfffffffc) - (piVar1[1] & 0xfffffffcU));
    *piVar1 = (int)DAT_0051d230;
    piVar2 = (int *)*param_1;
    DAT_0051d230 = piVar1;
    bVar3 = (byte)((int *)*param_1)[1];
  }
  return -(uint)(*param_2 < param_3);
}


