
/* ==== FUN_00504666 @ 00504666 ==== 
 * signature: int __cdecl FUN_00504666(byte * param_1)
 * body: 00504666-005046f1
 */

int __cdecl FUN_00504666(byte *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  char *pcVar8;
  
  if (((DAT_0051c4a0 != (int *)0x0) ||
      (((DAT_0051c4a8 == 0 || (iVar3 = FUN_0050584b(), iVar3 == 0)) && (DAT_0051c4a0 != (int *)0x0))
      )) && (param_1 != (byte *)0x0)) {
    uVar4 = 0xffffffff;
    pbVar7 = param_1;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar1 != 0);
    uVar4 = ~uVar4 - 1;
    iVar3 = *DAT_0051c4a0;
    piVar6 = DAT_0051c4a0;
    while (iVar3 != 0) {
      uVar5 = 0xffffffff;
      pcVar8 = (char *)*piVar6;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      if (((uVar4 < ~uVar5 - 1) && (((byte *)*piVar6)[uVar4] == 0x3d)) &&
         (iVar3 = FUN_0050567d((byte *)*piVar6,param_1,uVar4), iVar3 == 0)) {
        return *piVar6 + 1 + uVar4;
      }
      piVar6 = piVar6 + 1;
      iVar3 = *piVar6;
    }
  }
  return 0;
}


