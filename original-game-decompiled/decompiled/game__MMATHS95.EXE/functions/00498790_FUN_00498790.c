
/* ==== FUN_00498790 @ 00498790 ==== 
 * signature: bool __stdcall FUN_00498790(int param_1, short param_2)
 * body: 00498790-004987df
 */

bool FUN_00498790(int param_1,short param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)FUN_00402eb0(param_1,param_2,'\n');
  if ((piVar3 != (int *)0x0) &&
     ((*(char *)(*piVar3 + 9) == '\0' || (*(char *)(*piVar3 + 10) == '\0')))) {
    cVar1 = FUN_00423960();
    if (cVar1 != '\0') {
      uVar4 = FUN_00402740();
      FUN_00498960(piVar3,uVar4 - *(int *)(*piVar3 + 0x16));
    }
    bVar2 = FUN_00499070(piVar3);
    return bVar2;
  }
  return true;
}


