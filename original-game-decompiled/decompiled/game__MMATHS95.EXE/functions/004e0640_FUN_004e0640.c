
/* ==== FUN_004e0640 @ 004e0640 ==== 
 * signature: undefined __stdcall FUN_004e0640(undefined4 param_1)
 * body: 004e0640-004e06f2
 */

void FUN_004e0640(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 local_108 [264];
  
  uVar8 = FUN_004e1580((int)(short)param_1);
  if ((char)uVar8 != '\0') {
    iVar9 = (short)param_1 * 0x10;
    iVar4 = *DAT_0051095c;
    sVar3 = *(short *)(iVar9 + 0x20 + iVar4);
    cVar2 = *(char *)(iVar9 + 0x23 + iVar4);
    puVar5 = *(uint **)(iVar9 + 0x18 + iVar4);
    puVar1 = (undefined4 *)(iVar9 + 0x14 + iVar4);
    puVar6 = (uint *)puVar1[2];
    puVar7 = (uint *)*puVar1;
    *puVar1 = 0;
    puVar1[2] = 0xffffffff;
    *(undefined1 *)((int)puVar1 + 0xf) = 1;
    if (puVar5 != (uint *)0x0) {
      FUN_00414420(puVar5,local_108);
      FUN_0040eb00(puVar5);
    }
    FUN_0040eb00(puVar7);
    FUN_004e0560((short)param_1);
    if (puVar5 != (uint *)0x0) {
      FUN_004ef4f0((int)local_108,param_1,FUN_004e0610);
    }
    if (cVar2 == '\0') {
      FUN_004ef650(puVar6,sVar3);
    }
  }
  return;
}


