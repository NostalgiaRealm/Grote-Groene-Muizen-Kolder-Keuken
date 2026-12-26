
/* ==== FUN_004ed600 @ 004ed600 ==== 
 * signature: undefined __stdcall FUN_004ed600(ushort param_1, short * param_2)
 * body: 004ed600-004ed72f
 */

void FUN_004ed600(ushort param_1,short *param_2)

{
  short *psVar1;
  uint *puVar2;
  short *psVar3;
  undefined4 uVar4;
  int *piVar5;
  
  uVar4 = FUN_00420680((short *)&param_1,'\x01');
  psVar3 = param_2;
  if ((char)uVar4 != '\0') {
    psVar1 = (short *)(DAT_005125f0 + 0x82 + (short)param_1 * 0xe);
    *psVar1 = *param_2;
    *(undefined4 *)(psVar1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(psVar1 + 3) = *(undefined4 *)(param_2 + 3);
    if (0 < param_2[2]) {
      piVar5 = FUN_004aaf70((int)psVar1);
      *(int **)(psVar1 + 5) = piVar5;
      if (piVar5 == (int *)0x0) {
        *psVar1 = 0;
        psVar1[2] = 0;
        return;
      }
      *psVar1 = -1;
    }
    if (4 < (short)param_1) {
      if ((*psVar3 == 0) && (psVar3[2] == 0)) {
        if ((short)param_1 < 0x40) {
          puVar2 = (uint *)(((short)(param_1 & 0xffe7) >> 3) + 0xb2 + DAT_005125f0);
          *puVar2 = *puVar2 & ~(1 << ((byte)param_1 & 0x1f));
        }
      }
      else if ((short)param_1 < 0x40) {
        puVar2 = (uint *)(((short)(param_1 & 0xffe7) >> 3) + 0xb2 + DAT_005125f0);
        *puVar2 = *puVar2 | 1 << ((byte)param_1 & 0x1f);
      }
      if ((*(int *)(DAT_005125f0 + 0xb2) == 0) && (*(int *)(DAT_005125f0 + 0xb6) == 0)) {
        *(undefined1 *)(DAT_005125f0 + 0x395) = 0;
        FUN_00405e40();
        return;
      }
      *(undefined1 *)(DAT_005125f0 + 0x395) = 1;
    }
    FUN_00405e40();
  }
  return;
}


