
/* ==== FUN_004d4cc0 @ 004d4cc0 ==== 
 * signature: undefined __stdcall FUN_004d4cc0(undefined4 param_1, ushort param_2)
 * body: 004d4cc0-004d4d25
 */

void FUN_004d4cc0(undefined4 param_1,ushort param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = (char)param_2;
  if ((param_2 & 0x8000) == 0) {
    FUN_004462b0((short)cVar2);
    return;
  }
  uVar3 = 2 - (cVar2 == '\0');
  puVar1 = (uint *)FUN_00410fa0(uVar3,1);
  if (puVar1 == (uint *)0x0) {
    FUN_004d55b0(1);
    return;
  }
  if (uVar3 == 2) {
    *(char *)*puVar1 = cVar2;
    *(undefined1 *)(*puVar1 + 1) = 0;
  }
  else {
    *(char *)*puVar1 = '\0';
  }
  FUN_004d44e0(puVar1);
  FUN_0040eb00(puVar1);
  return;
}


