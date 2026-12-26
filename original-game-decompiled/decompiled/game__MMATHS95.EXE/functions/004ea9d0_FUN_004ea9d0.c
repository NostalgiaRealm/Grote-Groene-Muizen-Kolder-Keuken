
/* ==== FUN_004ea9d0 @ 004ea9d0 ==== 
 * signature: bool __stdcall FUN_004ea9d0(short * param_1)
 * body: 004ea9d0-004eaa0c
 */

bool FUN_004ea9d0(short *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_004011d0(*(undefined4 *)param_1);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  if (*(char *)((int)piVar2 + 0xe) == '\x06') {
    uVar3 = FUN_00413d50(piVar2,4);
    return (char)uVar3 == '\0';
  }
  bVar1 = FUN_004ea890(param_1,4,5);
  return bVar1;
}


