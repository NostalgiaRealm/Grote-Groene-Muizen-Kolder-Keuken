
/* ==== FUN_004294d0 @ 004294d0 ==== 
 * signature: uint __stdcall FUN_004294d0(int * param_1)
 * body: 004294d0-00429561
 */

uint FUN_004294d0(int *param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined4 in_EAX;
  undefined2 uVar5;
  undefined2 extraout_var;
  undefined4 uVar4;
  ushort uVar6;
  int iVar7;
  short sVar8;
  char *pcVar9;
  
  uVar5 = (undefined2)((uint)in_EAX >> 0x10);
  if (*param_1 != 0x50415448) {
    FUN_00427cc0(param_1,(byte *)0x0,2);
    uVar5 = extraout_var;
  }
  sVar3 = (short)param_1[2];
  if (sVar3 < 1) {
    return CONCAT22(uVar5,sVar3) & 0xffffff00;
  }
  sVar3 = sVar3 + -1;
  uVar4 = CONCAT22(uVar5,sVar3);
  *(short *)(param_1 + 2) = sVar3;
  if (sVar3 == 0) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  sVar8 = 1;
  if (1 < sVar3) {
    do {
      sVar3 = *(short *)((int)param_1 + 0xe);
      bVar2 = *(byte *)(sVar3 + 0x10 + (int)param_1);
      uVar4 = CONCAT31((int3)(char)((ushort)sVar3 >> 8),bVar2);
      if (bVar2 == 0xff) {
        iVar7 = -1;
        uVar4 = 0;
        pcVar9 = (char *)((int)param_1 + sVar3 + 0x11);
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        uVar6 = ~(ushort)iVar7 - 1;
      }
      else {
        uVar6 = (ushort)bVar2;
      }
      sVar8 = sVar8 + 1;
      *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) + uVar6 + 1;
    } while (sVar8 < (short)param_1[2]);
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


