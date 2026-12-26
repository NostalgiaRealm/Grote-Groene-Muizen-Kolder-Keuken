
/* ==== FUN_005064ce @ 005064ce ==== 
 * signature: int __cdecl FUN_005064ce(int param_1)
 * body: 005064ce-00506537
 */

int __cdecl FUN_005064ce(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  
  iVar2 = 0;
  ppuVar4 = &PTR_DAT_0051d300;
  iVar3 = 0;
  if ((undefined *)0x51d2ff < PTR_DAT_0051d580) {
    do {
      if (((uint)ppuVar4[3] & 0x83) != 0) {
        if (param_1 == 1) {
          iVar1 = FUN_00506415((int *)ppuVar4);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        else if ((param_1 == 0) && (((uint)ppuVar4[3] & 2) != 0)) {
          iVar1 = FUN_00506415((int *)ppuVar4);
          if (iVar1 == -1) {
            iVar3 = -1;
          }
        }
      }
      ppuVar4 = ppuVar4 + 8;
    } while (ppuVar4 <= PTR_DAT_0051d580);
  }
  if (param_1 != 1) {
    iVar2 = iVar3;
  }
  return iVar2;
}


