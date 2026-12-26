
/* ==== FUN_10007940 @ 10007940 ==== 
 * signature: int __cdecl FUN_10007940(int * param_1, int * param_2)
 * body: 10007940-10007980
 */

int __cdecl FUN_10007940(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_1[8] != 0) {
    iVar1 = *param_1;
    *param_2 = param_1[8];
    return iVar1 + (int)param_1;
  }
  if (*(ushort *)((int)param_1 + 0xe) < 9) {
    iVar1 = *param_1;
    *param_2 = 1 << ((byte)*(ushort *)((int)param_1 + 0xe) & 0x1f);
    return iVar1 + (int)param_1;
  }
  *param_2 = 0;
  return 0;
}


