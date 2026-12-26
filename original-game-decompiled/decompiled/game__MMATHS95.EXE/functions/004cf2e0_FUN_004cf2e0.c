
/* ==== FUN_004cf2e0 @ 004cf2e0 ==== 
 * signature: ushort __stdcall FUN_004cf2e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 004cf2e0-004cf4a8
 */

ushort FUN_004cf2e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 *param_5)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  short *psVar8;
  ushort uVar9;
  int local_20 [7];
  int local_4;
  
  *param_5 = param_2;
  *(undefined2 *)(param_5 + 1) = 0xffff;
  uVar5 = FUN_00401030(0);
  param_5[4] = 0;
  param_5[5] = 0;
  uVar9 = 0x35;
  *(undefined4 *)((int)param_5 + 6) = uVar5;
  psVar8 = (short *)(param_1 + 0xc70);
  pcVar7 = (char *)(param_1 + 0xae0);
  do {
    bVar1 = (byte)uVar9;
    if ((short)uVar9 < 0x40) {
      bVar3 = (*(uint *)((int)&param_3 + (int)((short)(uVar9 & 0xffe7) >> 3)) & 1 << (bVar1 & 0x1f))
              != 0;
    }
    else {
      bVar3 = false;
    }
    if ((bVar3) && (*pcVar7 != '\0')) {
      uVar4 = FUN_00404f70(param_2,psVar8);
      if ((char)uVar4 != '\0') {
        cVar2 = FUN_004c81d0(pcVar7);
        if (cVar2 == '\x01') {
          bVar3 = FUN_004cf270(*(undefined4 *)(pcVar7 + 2),psVar8,(byte)pcVar7[1] & 0x3f,param_2,
                               (byte)pcVar7[1] >> 7);
          if (bVar3) goto LAB_004cf3f9;
        }
        if ((short)uVar9 < 0x40) {
          bVar3 = (*(uint *)(((short)(uVar9 & 0xffe7) >> 3) + 0x144c + param_1) &
                  1 << (bVar1 & 0x1f)) != 0;
        }
        else {
          bVar3 = false;
        }
        if (!bVar3) {
LAB_004cf418:
          if (*pcVar7 == '\x10') {
            if ((short)uVar9 < 0x40) {
              bVar3 = (*(uint *)(((short)(uVar9 & 0xffe7) >> 3) + 0x12ec + param_1) &
                      1 << (bVar1 & 0x1f)) != 0;
            }
            else {
              bVar3 = false;
            }
            if ((bVar3) && (*(short *)(pcVar7 + 8) == 0)) {
              piVar6 = (int *)FUN_004010c0(*(undefined4 *)(pcVar7 + 2));
              if ((piVar6 != (int *)0x0) &&
                 (((int *)*piVar6 == (int *)0x0 || (*(int *)(*(int *)*piVar6 + 4) == 0)))) {
                FUN_00401de0(uVar9,0x11,(int)param_5,param_1,local_20);
              }
            }
            *(undefined4 *)((int)param_5 + 6) = *(undefined4 *)(pcVar7 + 2);
          }
          *(ushort *)(param_5 + 1) = uVar9;
          return uVar9;
        }
        FUN_00401de0(uVar9,0x16,(int)&param_2,param_1,local_20);
        if (local_4 != 0) goto LAB_004cf418;
      }
    }
LAB_004cf3f9:
    uVar9 = uVar9 - 1;
    psVar8 = psVar8 + -4;
    pcVar7 = pcVar7 + -0x18;
    if ((short)uVar9 < 6) {
      return 0;
    }
  } while( true );
}


