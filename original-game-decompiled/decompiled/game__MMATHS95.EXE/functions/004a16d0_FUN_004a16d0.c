
/* ==== FUN_004a16d0 @ 004a16d0 ==== 
 * signature: uint __stdcall FUN_004a16d0(int * param_1, int * param_2)
 * body: 004a16d0-004a1752
 */

uint FUN_004a16d0(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint3 uVar4;
  short sVar5;
  int iVar6;
  
  sVar2 = *(short *)(*param_1 + 6);
  if (*(short *)(*param_2 + 6) < sVar2) {
    return CONCAT22((short)((uint)param_2 >> 0x10),sVar2) & 0xffffff00;
  }
  sVar5 = 1;
  iVar3 = sVar2 + -1;
  uVar4 = (uint3)((uint)iVar3 >> 8);
  if (0 < iVar3) {
    do {
      iVar1 = *param_2 + sVar5 * 8;
      iVar6 = sVar5 * 8 + *param_1;
      if ((char)((ushort)*(undefined2 *)(iVar6 + 10) >> 8) != *(char *)(iVar1 + 0xb)) {
        return (uint)uVar4 << 8;
      }
      if ((char)((ushort)*(undefined2 *)(iVar6 + 0xc) >> 8) != *(char *)(iVar1 + 0xd)) {
        return (uint)uVar4 << 8;
      }
      if ((char)((ushort)*(undefined2 *)(iVar6 + 0xe) >> 8) != *(char *)(iVar1 + 0xf)) {
        return (uint)uVar4 << 8;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 <= iVar3);
  }
  return CONCAT31(uVar4,1);
}


