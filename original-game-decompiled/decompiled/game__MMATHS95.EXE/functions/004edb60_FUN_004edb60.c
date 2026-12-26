
/* ==== FUN_004edb60 @ 004edb60 ==== 
 * signature: undefined __stdcall FUN_004edb60(undefined4 param_1, undefined4 * param_2)
 * body: 004edb60-004edc2d
 */

void FUN_004edb60(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  short *psVar2;
  bool bVar4;
  int iVar3;
  
  uVar1 = FUN_00420680((short *)&param_1,'\0');
  if ((char)uVar1 != '\0') {
    if (*(char *)(DAT_005125d4 + 0x16fb) == '\0') {
      iVar3 = DAT_005125d4 + -0x48 + (short)(ushort)param_1 * 0x18;
    }
    else {
      iVar3 = DAT_005125d4 + 0x5e8 + (short)(ushort)param_1 * 0x18;
    }
    psVar2 = (short *)(iVar3 + 0xc);
    *(uint *)psVar2 = CONCAT22((short)param_2[1],(short)*param_2);
    FUN_00445520(DAT_005125d4,(ushort)param_1,psVar2);
    if ((short)(ushort)param_1 < 0x40) {
      bVar4 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x1424 + DAT_005125d4) &
              1 << ((byte)param_1 & 0x1f)) != 0;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      *(undefined4 *)(DAT_005125d4 + 0x12ec + (short)(ushort)param_1 * 4) = *(undefined4 *)psVar2;
    }
  }
  return;
}


