
/* ==== FUN_1110_14d4 @ 1110:14d4 ==== 
 * signature: undefined __stdcall16far FUN_1110_14d4(void)
 * body: 1110:14d4-1110:1554;1110:1556-1110:155d
 */

void __stdcall16far FUN_1110_14d4(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int local_6;
  
  iVar4 = 6;
  piVar3 = (int *)((int)param_1 + 0x1304);
  local_6 = (int)param_1 + 0x678;
  do {
    cVar2 = FUN_1020_0f0a(iVar4,CONCAT22(param_1._2_2_,(int)param_1 + 0x1424));
    if (cVar2 != '\0') {
      if ((*(byte *)(local_6 + 0x14) & 0x80) == 0) {
        *piVar3 = -0x8000;
      }
      else {
        if (*piVar3 == -0x8000) {
          *(undefined4 *)piVar3 = *(undefined4 *)(local_6 + 0xc);
        }
        iVar1 = piVar3[1];
        *(int *)(local_6 + 0xc) = *piVar3;
        *(int *)(local_6 + 0xe) = iVar1;
      }
    }
    piVar3 = piVar3 + 2;
    local_6 = local_6 + 0x18;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x36);
  return;
}


