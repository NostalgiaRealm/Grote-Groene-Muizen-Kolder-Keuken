
/* ==== FUN_00403600 @ 00403600 ==== 
 * signature: undefined __stdcall FUN_00403600(int param_1)
 * body: 00403600-0040364e
 */

void FUN_00403600(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  ushort uVar3;
  
  uVar3 = 6;
  do {
    piVar1 = (int *)FUN_00402eb0(param_1,uVar3,'\n');
    if (piVar1 != (int *)0x0) {
      uVar2 = FUN_00498540(param_1,uVar3);
      if ((char)uVar2 == '\0') {
        FUN_004990d0(piVar1);
        *(undefined1 *)(*piVar1 + 8) = 1;
      }
      else {
        FUN_00498ed0(param_1,uVar3);
      }
    }
    uVar3 = uVar3 + 1;
  } while ((short)uVar3 < 0x36);
  return;
}


