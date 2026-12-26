
/* ==== FUN_005070b8 @ 005070b8 ==== 
 * signature: int __stdcall FUN_005070b8(void)
 * body: 005070b8-005070e8
 */

int FUN_005070b8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)&DAT_0051d360;
  iVar3 = 0;
  if ((undefined *)0x51d35f < PTR_DAT_0051d580) {
    do {
      iVar1 = FUN_00507326(piVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 8;
    } while (piVar2 <= PTR_DAT_0051d580);
  }
  return iVar3;
}


