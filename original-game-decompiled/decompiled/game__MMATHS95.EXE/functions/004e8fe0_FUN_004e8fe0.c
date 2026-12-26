
/* ==== FUN_004e8fe0 @ 004e8fe0 ==== 
 * signature: char __stdcall FUN_004e8fe0(uint * param_1)
 * body: 004e8fe0-004e905d
 */

char FUN_004e8fe0(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  
  if (*(short *)((int)param_1 + 2) == 0) {
    uVar2 = FUN_004a2270(*param_1,32000);
    *param_1 = uVar2;
    if (*(short *)((int)param_1 + 2) == 0) {
      return '\0';
    }
  }
  FUN_0042fbf0(*param_1);
  if (DAT_005125be != 0) {
    return '\0';
  }
  iVar3 = FUN_004011d0(*param_1);
  if (iVar3 == 0) {
    return '\0';
  }
  bVar1 = FUN_00407b20(*param_1,0);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_00426ad0(*param_1,0xc);
  }
  uVar4 = FUN_0042f870(*param_1);
  return '\x01' - ((char)uVar4 == '\0');
}


