
/* ==== FUN_004c8930 @ 004c8930 ==== 
 * signature: uint __stdcall FUN_004c8930(int param_1)
 * body: 004c8930-004c899b
 */

uint FUN_004c8930(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined2 extraout_var_00;
  int iVar3;
  
  if (DAT_0051a6ac != 0) {
    return in_EAX & 0xffffff00;
  }
  DAT_0051a6ac = 1;
  FUN_00494af0();
  FUN_004ab340();
  cVar1 = FUN_004cd0b0();
  iVar3 = CONCAT31(extraout_var,cVar1);
  if (cVar1 != '\0') {
    DAT_0051a6a8 = param_1;
    *(undefined1 *)(DAT_005125f0 + 0x396) = 1;
    iVar3 = DAT_005125f0;
    *(undefined1 *)(DAT_005125f0 + 0x397) = 1;
    if (param_1 != 1) {
      uVar2 = FUN_004c6460();
      iVar3 = CONCAT22(extraout_var_00,uVar2);
    }
  }
  DAT_0051a6ac = 0;
  return CONCAT31((int3)((uint)iVar3 >> 8),cVar1);
}


