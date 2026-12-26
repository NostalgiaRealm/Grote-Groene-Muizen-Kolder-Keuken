
/* ==== FUN_004489a0 @ 004489a0 ==== 
 * signature: undefined __stdcall FUN_004489a0(short param_1, short * param_2)
 * body: 004489a0-004489e6
 */

void FUN_004489a0(short param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00448990();
  sVar1 = (short)uVar2;
  while ((param_1 < sVar1 &&
         ((param_2 == (short *)0x0 || (uVar2 = FUN_00448980(), *param_2 <= (short)uVar2))))) {
    FUN_00448960();
    FUN_00436be0();
    uVar2 = FUN_00448990();
    sVar1 = (short)uVar2;
  }
  if (param_2 != (short *)0x0) {
    FUN_00448940((undefined4 *)param_2);
  }
  return;
}


