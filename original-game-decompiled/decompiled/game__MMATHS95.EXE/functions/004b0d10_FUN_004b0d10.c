
/* ==== FUN_004b0d10 @ 004b0d10 ==== 
 * signature: undefined2 __stdcall FUN_004b0d10(undefined4 param_1, undefined4 param_2)
 * body: 004b0d10-004b0e18
 */

/* WARNING: Removing unreachable block (ram,0x004b0dc5) */

undefined2 FUN_004b0d10(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined2 uVar5;
  short local_6 [3];
  
  piVar4 = (int *)FUN_004010c0(param_2);
  if (*(int *)((int)piVar4 + 0x2a) != 0) {
    return 0;
  }
  bVar1 = FUN_00407fb0(param_2,local_6);
  uVar5 = DAT_005125be;
  if (bVar1) {
    if ((*(byte *)(piVar4 + 3) & 0x40) == 0) {
      if ((piVar4[5] != 0) || (cVar2 = FUN_00414b80(piVar4), cVar2 == '\0')) {
        cVar2 = FUN_004253d0(200000);
        if ((cVar2 == '\0') || (DAT_00512d1c != '\0')) {
          DAT_005125be = 0xff94;
          DAT_00512d06 = 1;
          return 0xff94;
        }
        uVar3 = FUN_00411670(0);
        *(undefined4 *)((int)piVar4 + 0x2a) = 0;
        FUN_00411670(uVar3);
        *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) | 0x40;
        DAT_00512d06 = 1;
        DAT_005125be = 0xffce;
      }
    }
    else {
      DAT_005125be = 0xffd5;
    }
    uVar5 = DAT_005125be;
    FUN_00407db0(param_2,local_6[0]);
  }
  return uVar5;
}


