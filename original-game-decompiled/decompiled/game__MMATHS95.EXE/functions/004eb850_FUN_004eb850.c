
/* ==== FUN_004eb850 @ 004eb850 ==== 
 * signature: undefined __stdcall FUN_004eb850(int * param_1, char param_2)
 * body: 004eb850-004eb8bd
 */

void FUN_004eb850(int *param_1,char param_2)

{
  uint uVar1;
  bool bVar2;
  
  if ((*(byte *)(param_1 + 0x5be) & 4) != 0) {
    FUN_004eb6e0((int)param_1);
    *(byte *)(param_1 + 0x5be) = *(byte *)(param_1 + 0x5be) & 0xfb;
  }
  uVar1 = FUN_004052e0((int)param_1);
  bVar2 = (char)uVar1 == '\0';
  if (bVar2) {
    FUN_00405300(param_1,2);
    FUN_004ae4e0((int)param_1);
  }
  if (param_2 == '\0') {
    FUN_004ae710(param_1);
  }
  else {
    FUN_004ae830();
  }
  if (bVar2) {
    FUN_00411ae0(param_1,(short)param_1[0x5bd] + -1);
  }
  *(byte *)(param_1 + 0x5be) = *(byte *)(param_1 + 0x5be) | 0x10;
  return;
}


