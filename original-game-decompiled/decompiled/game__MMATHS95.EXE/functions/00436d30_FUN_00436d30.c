
/* ==== FUN_00436d30 @ 00436d30 ==== 
 * signature: short __stdcall FUN_00436d30(uint * param_1, int * param_2)
 * body: 00436d30-00436db7
 */

short FUN_00436d30(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  short sVar5;
  
  uVar4 = *param_1;
  sVar5 = *(short *)(uVar4 + 0x28);
  if (sVar5 < 0) {
    sVar5 = *(short *)(uVar4 + 8);
    FUN_004232b0(param_1,(int)sVar5);
    cVar3 = FUN_004299c0();
    if (cVar3 == '\0') {
      return -1;
    }
    uVar4 = *param_1;
  }
  else {
    *(undefined2 *)(uVar4 + 0x28) = *(undefined2 *)(uVar4 + 0x6a + sVar5 * 0xc);
  }
  iVar2 = *param_2;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(short *)(iVar2 + 0x12) = sVar5;
  *(undefined2 *)(iVar2 + 0x14) = DAT_005108b6;
  *(short *)(uVar4 + 0x24) = *(short *)(uVar4 + 0x24) + 1;
  puVar1 = (undefined4 *)(uVar4 + 0x60 + sVar5 * 0xc);
  *(byte *)(uVar4 + 0x26) = *(byte *)(uVar4 + 0x26) | 1;
  *puVar1 = param_2;
  puVar1[1] = 0xffffffff;
  *(undefined2 *)(puVar1 + 2) = 0;
  return sVar5;
}


