
/* ==== FUN_1000_2250 @ 1000:2250 ==== 
 * signature: int __cdecl16near FUN_1000_2250(void)
 * body: 1000:2250-1000:22a3
 */

int __cdecl16near FUN_1000_2250(void)

{
  int iVar1;
  int *in_AX;
  int iVar2;
  undefined2 in_DX;
  int local_e;
  int local_c;
  
  iVar1 = *in_AX;
  if ((in_AX[1] != 0) || (iVar2 = 0, iVar1 != 0)) {
    if (in_AX[1] == -1) {
      in_AX[1] = 0;
      iVar2 = iVar1;
    }
    else {
      FUN_1000_0d3e();
      *in_AX = local_e;
      in_AX[1] = local_c;
      iVar2 = local_c;
    }
  }
  return iVar2;
}


