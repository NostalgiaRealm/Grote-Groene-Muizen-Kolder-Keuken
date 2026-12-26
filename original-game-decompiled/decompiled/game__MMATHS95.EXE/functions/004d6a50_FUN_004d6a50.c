
/* ==== FUN_004d6a50 @ 004d6a50 ==== 
 * signature: undefined4 __stdcall FUN_004d6a50(int param_1, int * param_2, int param_3)
 * body: 004d6a50-004d6b2b
 */

undefined4 FUN_004d6a50(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined2 uVar6;
  undefined4 uVar5;
  uint uVar7;
  short sVar8;
  char *pcVar9;
  byte local_108;
  char local_107 [263];
  
  iVar2 = *(int *)(*param_2 + 8);
  puVar4 = (uint *)FUN_0042b0d0(0x16,iVar2 << 4);
  if (puVar4 == (uint *)0x0) {
    uVar5 = 0;
    uVar3 = DAT_0051bc2c;
  }
  else {
    sVar8 = 0;
    *(short *)(*puVar4 + 0x12) = (short)iVar2;
    if (0 < iVar2) {
      do {
        FUN_004de260(DAT_00510888,*(short *)(*param_2 + 0x18 + sVar8 * 0xe),&local_108);
        if (local_108 == 0xff) {
          uVar7 = 0xffffffff;
          pcVar9 = local_107;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          uVar7 = ~uVar7 - 1;
        }
        else {
          uVar7 = (uint)local_108;
        }
        sVar8 = sVar8 + 1;
        FUN_00436e10(puVar4,&local_108,uVar7 + 1);
      } while (sVar8 < iVar2);
    }
    FUN_00436df0(puVar4);
    FUN_00433fd0((int *)puVar4);
    uVar5 = FUN_00495e40(param_1,param_3,puVar4);
    uVar3 = (undefined2)uVar5;
  }
  uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  if (puVar4 != (uint *)0x0) {
    uVar5 = FUN_0040eb00(puVar4);
    uVar6 = (undefined2)((uint)uVar5 >> 0x10);
  }
  return CONCAT22(uVar6,uVar3);
}


