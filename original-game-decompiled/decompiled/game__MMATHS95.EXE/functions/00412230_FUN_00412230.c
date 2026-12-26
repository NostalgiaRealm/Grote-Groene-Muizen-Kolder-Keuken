
/* ==== FUN_00412230 @ 00412230 ==== 
 * signature: undefined __stdcall FUN_00412230(short param_1, char param_2, char param_3)
 * body: 00412230-00412367
 */

void FUN_00412230(short param_1,char param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined *local_c64;
  int local_c60 [396];
  int local_630 [396];
  
  piVar4 = DAT_005125d4;
  if (*(char *)(DAT_005125f0 + 0x42) != '\0') {
    FUN_00401700(&local_c64);
    FUN_00401750(DAT_00512ac6);
    if ((*(byte *)(piVar4 + 0x5be) & 2) == 0) {
      piVar2 = piVar4 + 0x192;
      piVar3 = local_c60;
      for (iVar1 = 300; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      }
      if ((*(ushort *)(piVar4 + 0x5be) & 1) != 0) {
        *(ushort *)(piVar4 + 0x5be) = *(ushort *)(piVar4 + 0x5be) | 2;
      }
    }
    else {
      piVar2 = piVar4 + 0x31e;
      piVar3 = local_c60;
      for (iVar1 = 300; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      }
    }
    FUN_00411ae0(piVar4,param_1);
    if (param_3 != '\0') {
      piVar2 = piVar4 + 0x31e;
      piVar3 = local_630;
      for (iVar1 = 300; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      }
    }
    piVar2 = local_c60;
    piVar3 = piVar4 + 0x31e;
    for (iVar1 = 300; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    FUN_00405630();
    *(undefined1 *)((int)DAT_005125d4 + 0x16fe) = DAT_00512670;
    if (param_2 != '\0') {
      FUN_00402df0();
      FUN_0044fa90((int)DAT_005125d4,DAT_00511058,DAT_0051105c,(short *)&DAT_00512ab2);
      FUN_00411470(0x18,0x512ab2,(int)DAT_005125d4);
    }
    if (param_3 != '\0') {
      piVar2 = local_630;
      piVar4 = piVar4 + 0x31e;
      for (iVar1 = 300; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar4 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar4 = piVar4 + 1;
      }
    }
    FUN_00401750(local_c64);
  }
  return;
}


