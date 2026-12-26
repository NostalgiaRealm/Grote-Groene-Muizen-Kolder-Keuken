
/* ==== FUN_004b8610 @ 004b8610 ==== 
 * signature: undefined4 __stdcall FUN_004b8610(char * param_1, char * param_2)
 * body: 004b8610-004b86ef
 */

int FUN_004b8610(char *param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 extraout_var;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  char *pcVar9;
  undefined2 uVar11;
  char *pcVar10;
  undefined2 unaff_retaddr;
  ushort local_6;
  ushort local_4;
  ushort uStack_2;
  
  sVar7 = 0;
  sVar8 = 0;
  iVar5 = -1;
  pcVar9 = param_1;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~(ushort)iVar5 - 1;
  uVar6 = 0xffffffff;
  pcVar9 = param_2;
  do {
    pcVar10 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = (uint)uVar4;
  if (~uVar6 - 1 != uVar3) {
    return (uint)(byte)(uVar4 >> 8) << 8;
  }
  while( true ) {
    if (uVar4 == 0) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar2 = FUN_00447f10((byte *)(param_1 + sVar7),0x511480,&local_6);
    uVar11 = (undefined2)((uint)pcVar10 >> 0x10);
    uStack_2 = FUN_00447f10((byte *)(param_2 + sVar8),0x511480,&local_4);
    if (local_4 != local_6) break;
    uVar6 = FUN_0049d8c0(CONCAT22(uVar11,uVar2),0x511080);
    pcVar10 = (char *)CONCAT22(uVar11,(short)uVar6);
    uVar3 = FUN_0049d8c0(CONCAT22(unaff_retaddr,uStack_2),0x511080);
    if ((short)uVar3 != (short)uVar6) {
      return uVar3 & 0xffffff00;
    }
    sVar7 = sVar7 + local_6;
    sVar8 = sVar8 + local_4;
    uVar4 = uVar4 - local_6;
  }
  return CONCAT22(extraout_var,uStack_2) & 0xffffff00;
}


