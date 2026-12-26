
/* ==== FUN_004adb10 @ 004adb10 ==== 
 * signature: undefined __stdcall FUN_004adb10(int param_1, char param_2)
 * body: 004adb10-004adc34
 */

void FUN_004adb10(int param_1,char param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  short local_4;
  
  sVar5 = 0;
  if ((*(short *)(param_1 + 2) < 1) || (bVar2 = true, sVar4 = 1, param_2 == '\0')) {
    bVar2 = false;
    sVar4 = 1;
  }
LAB_004adb3c:
  do {
    if (!bVar2) {
      uVar3 = FUN_004ad8c0(param_1,'\x01');
      if ((char)uVar3 == '\0') {
        *(undefined1 *)(param_1 + 0x46) = 1;
        return;
      }
    }
    sVar5 = sVar5 + 1;
    FUN_004ad930(*(short *)(param_1 + 0x1c),(short *)&DAT_00512ab2,(uint *)(param_1 + 0x14),'\x01');
    FUN_004ad850(param_1);
    while( true ) {
      if (*(short *)(param_1 + 2) == sVar5) {
        uVar3 = FUN_004ad8c0(param_1,'\0');
        *(bool *)(param_1 + 0x46) = (char)uVar3 == '\0';
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1e);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x22);
        return;
      }
      sVar1 = *(short *)(param_1 + 0x2e);
      if (sVar4 < sVar1) {
        sVar4 = sVar4 + 1;
        FUN_00402190((short *)(param_1 + 0x14),
                     *(short *)(param_1 + 0x28) + *(short *)(param_1 + 0x34),0);
        goto LAB_004adb3c;
      }
      *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_1 + 0x20);
      *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_1 + 0x24);
      if (local_4 <= *(short *)(param_1 + 0x18)) break;
      sVar5 = sVar5 + sVar1;
      FUN_00402190((short *)(param_1 + 0x14),0,
                   *(short *)(param_1 + 0x26) + *(short *)(param_1 + 0x32));
      sVar4 = sVar1;
    }
    sVar4 = 1;
    FUN_00402190((short *)(param_1 + 0x14),0,*(short *)(param_1 + 0x26) + *(short *)(param_1 + 0x32)
                );
  } while( true );
}


