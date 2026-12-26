
/* ==== FUN_004c0290 @ 004c0290 ==== 
 * signature: undefined4 * __stdcall FUN_004c0290(int param_1)
 * body: 004c0290-004c037f
 */

undefined4 * FUN_004c0290(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  
  piVar2 = (int *)FUN_004372c0(param_1);
  if (piVar2 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  sVar5 = 0;
  iVar3 = *piVar2;
  do {
    if (iVar3 == 0) {
      sVar6 = sVar5 + 1;
      (&DAT_0050fad8)[sVar5] = 0xfe9;
      (&DAT_0050fad8)[sVar6] = 0;
      sVar5 = 0;
      if (0 < sVar6) {
        do {
          sVar1 = sVar5 + 1;
          if (sVar1 < sVar6) {
            sVar8 = sVar1;
            do {
              iVar3 = (int)sVar8;
              if ((&DAT_0050fad8)[iVar3] == (&DAT_0050fad8)[sVar5]) {
                iVar4 = (int)sVar6;
                sVar6 = sVar6 + -1;
                sVar8 = sVar8 + -1;
                FID_conflict__memcpy
                          (&DAT_0050fad8 + iVar3,&DAT_0050fadc + iVar3,(iVar4 - iVar3) * 4);
              }
              sVar8 = sVar8 + 1;
            } while (sVar8 < sVar6);
          }
          sVar5 = sVar1;
        } while (sVar1 < sVar6);
      }
      return &DAT_0050fad8;
    }
    uVar7 = 0;
    (&DAT_0050fad8)[sVar5] = 0;
    do {
      if ((&PTR_DAT_0051a1f0)[(short)uVar7 * 2] == (undefined *)piVar2[sVar5]) {
        (&DAT_0050fad8)[sVar5] = (&DAT_0051a1f4)[(short)uVar7 * 2];
        break;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x14);
    sVar5 = sVar5 + 1;
    iVar3 = piVar2[sVar5];
  } while( true );
}


