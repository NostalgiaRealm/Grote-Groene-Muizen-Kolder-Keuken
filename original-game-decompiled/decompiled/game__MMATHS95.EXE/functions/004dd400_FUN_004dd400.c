
/* ==== FUN_004dd400 @ 004dd400 ==== 
 * signature: undefined __stdcall FUN_004dd400(int * param_1, int * param_2)
 * body: 004dd400-004dd479
 */

void FUN_004dd400(int *param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  int local_4;
  
  if ((param_2 == (int *)0x0) && (param_2 = (int *)FUN_004dd250(param_1), param_2 == (int *)0x0)) {
    return;
  }
  uVar2 = FUN_00435150(2,4,&local_4);
  if ((char)uVar2 != '\0') {
    if ((-1 < local_4) && (sVar1 = FUN_004d5d20(param_2), local_4 <= sVar1)) {
      psVar3 = FUN_004d5d50(param_2,(short)local_4 + -1,(short *)0x0);
      FUN_00411c20(8,(int)*psVar3);
      return;
    }
    FUN_004de000(0x3c);
  }
  return;
}


