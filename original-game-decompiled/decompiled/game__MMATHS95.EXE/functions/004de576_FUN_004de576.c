
/* ==== FUN_004de576 @ 004de576 ==== 
 * signature: undefined __fastcall FUN_004de576(int param_1, char * param_2, uint * param_3)
 * body: 004de576-004de577
 */

/* WARNING: Instruction at (ram,0x004de5cc) overlaps instruction at (ram,0x004de5ca)
    */

void __fastcall FUN_004de576(int param_1,char *param_2,uint *param_3)

{
  short in_AX;
  uint *puVar1;
  char cVar3;
  int iVar2;
  char cVar4;
  char cVar5;
  undefined4 unaff_EBX;
  int unaff_EDI;
  char *pcVar6;
  size_t unaff_retaddr;
  
  puVar1 = (uint *)(int)in_AX;
  if (param_1 != 0) {
    puVar1 = (uint *)CONCAT31((int3)(char)((ushort)in_AX >> 8),(char)in_AX + (char)param_2);
    if (param_1 == 0) {
      *puVar1 = *puVar1 + (int)puVar1;
    }
    else {
      cVar5 = (char)((uint)unaff_EBX >> 8);
      cVar4 = (char)unaff_EBX + cVar5;
      pcVar6 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar4);
      if (param_1 == 0) {
        return;
      }
      *pcVar6 = *pcVar6 + (char)((uint)param_2 >> 8);
      in(0x4d);
      cVar3 = (char)((uint)param_1 >> 8);
      *(char *)(unaff_EDI + -0x1c) = *(char *)(unaff_EDI + -0x1c) + cVar3;
      param_2[-0x29ffb21c] = param_2[-0x29ffb21c] + cVar4;
      in(0x4d);
      pcVar6[0x4d] = pcVar6[0x4d] + cVar3;
      in(0x4d);
      cRam548b004d = cRam548b004d + cVar5;
      if (*param_2 == -1) {
        iVar2 = -1;
        pcVar6 = param_2;
        do {
          pcVar6 = pcVar6 + 1;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
        } while (*pcVar6 != '\0');
      }
      param_2 = param_2 + 1;
      puVar1 = param_3;
    }
  }
  FUN_004f45d0(puVar1,param_2,unaff_retaddr);
  return;
}


