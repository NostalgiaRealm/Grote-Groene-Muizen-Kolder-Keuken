
/* ==== FUN_004e3e90 @ 004e3e90 ==== 
 * signature: undefined __stdcall FUN_004e3e90(void)
 * body: 004e3e90-004e3f3d
 */

void FUN_004e3e90(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  short local_c;
  short local_a;
  int local_8;
  int local_4;
  
  local_c = 0;
  if (0 < DAT_0051087c) {
    piVar3 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    local_8 = *piVar3;
    local_4 = piVar3[1];
    if ((local_8 != 4) || (local_4 != 0)) {
      local_c = 0;
      FUN_004177d0(&local_8,FUN_0043abc0,&local_c,0x23);
      goto LAB_004e3ef9;
    }
  }
  local_a = 0;
LAB_004e3ef9:
  if (local_a != 0) {
    uVar2 = FUN_004ea640((undefined4 *)&local_c);
    if ((char)uVar2 == '\0') {
      FUN_004ddfe0(0x5e);
      return;
    }
  }
  cVar1 = FUN_004ebfa0((undefined4 *)&local_c);
  if (cVar1 != '\0') {
    FUN_004106f0((int *)0x0);
    return;
  }
  FUN_004ddfe0(0x23);
  return;
}


