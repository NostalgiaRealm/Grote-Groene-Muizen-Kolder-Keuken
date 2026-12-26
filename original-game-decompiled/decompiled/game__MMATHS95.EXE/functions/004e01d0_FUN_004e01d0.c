
/* ==== FUN_004e01d0 @ 004e01d0 ==== 
 * signature: int __stdcall FUN_004e01d0(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 004e01d0-004e02c2
 */

int FUN_004e01d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  LPCSTR unaff_EBX;
  uint unaff_EBP;
  HMODULE unaff_ESI;
  undefined4 unaff_EDI;
  uint *puVar4;
  undefined4 *unaff_retaddr;
  undefined1 local_10 [4];
  int iStack_c;
  int *piStack_8;
  
  puVar4 = (uint *)0x0;
  iVar1 = (**(code **)(*param_3 + 0x28))(param_3,0,local_10,s_msgTable_0051b5d4);
  if (iVar1 == 0) {
    puVar4 = (uint *)FUN_00410fa0(unaff_EBP,1);
    if (puVar4 == (uint *)0x0) goto LAB_004e02b1;
    FUN_00401360(puVar4);
    iVar1 = (**(code **)(*param_3 + 0x14))(param_3,9,*puVar4,unaff_EBP,s_msgTable_0051b5d4);
    FUN_00401390(puVar4);
    if (iVar1 != 0) {
      FUN_0040eb00(puVar4);
      puVar4 = (uint *)0x0;
      goto LAB_004e02b1;
    }
  }
  else if (piStack_8 != (int *)0x0) {
    iVar1 = FUN_004f6380(iStack_c,piStack_8,&stack0xffffffe8,&stack0xffffffec,&stack0xffffffe4);
    puVar4 = FUN_004ef510(unaff_ESI,unaff_EBX);
    FUN_004f63c0(iStack_c,piStack_8,unaff_EDI);
    if (puVar4 == (uint *)0x0) {
      iVar1 = 1;
      goto LAB_004e02b1;
    }
  }
  iVar2 = FUN_00410d10(puVar4);
  iVar2 = iVar2 + -1;
  pcVar3 = (char *)*puVar4;
  if (0 < iVar2) {
    do {
      if ((*pcVar3 == '\0') || (*pcVar3 == '\n')) {
        *pcVar3 = '\r';
      }
      iVar2 = iVar2 + -1;
      pcVar3 = pcVar3 + 1;
    } while (iVar2 != 0);
  }
  *pcVar3 = '\0';
LAB_004e02b1:
  *unaff_retaddr = puVar4;
  return iVar1;
}


