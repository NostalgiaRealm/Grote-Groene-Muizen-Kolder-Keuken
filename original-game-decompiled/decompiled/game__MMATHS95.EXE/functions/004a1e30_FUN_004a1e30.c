
/* ==== FUN_004a1e30 @ 004a1e30 ==== 
 * signature: undefined __stdcall FUN_004a1e30(int * param_1, byte param_2, char param_3)
 * body: 004a1e30-004a1e63
 */

void FUN_004a1e30(int *param_1,byte param_2,char param_3)

{
  uint *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_004a1e90(param_1,'\x01');
  if (piVar2 != (int *)0x0) {
    if (param_3 != '\0') {
      puVar1 = (uint *)(*piVar2 + 0xc);
      *puVar1 = *puVar1 | 1 << (param_2 & 0x1f);
      return;
    }
    puVar1 = (uint *)(*piVar2 + 0xc);
    *puVar1 = *puVar1 & ~(1 << (param_2 & 0x1f));
  }
  return;
}


