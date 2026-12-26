
/* ==== FUN_004ae8e0 @ 004ae8e0 ==== 
 * signature: undefined __stdcall FUN_004ae8e0(int * param_1, short param_2)
 * body: 004ae8e0-004ae946
 */

void FUN_004ae8e0(int *param_1,short param_2)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = '\0';
  if ((param_2 == 1) && (uVar3 = FUN_004052e0((int)param_1), (char)uVar3 != '\0')) {
    *(undefined2 *)(param_1 + 0x5bd) = 1;
  }
  else {
    sVar1 = (short)param_1[0x5bd];
    while (sVar1 < param_2) {
      if (cVar2 != '\0') {
        FUN_004ae210(param_1);
        FUN_004ae4e0((int)param_1);
      }
      uVar3 = FUN_004052e0((int)param_1);
      cVar2 = (char)uVar3;
      FUN_00405300(param_1,0);
      sVar1 = (short)param_1[0x5bd];
    }
  }
  FUN_004ae210(param_1);
  return;
}


