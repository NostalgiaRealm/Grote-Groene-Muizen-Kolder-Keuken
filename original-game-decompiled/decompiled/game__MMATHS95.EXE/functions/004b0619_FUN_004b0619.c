
/* ==== FUN_004b0619 @ 004b0619 ==== 
 * signature: undefined __fastcall FUN_004b0619(char param_1, int param_2)
 * body: 004b0619-004b061b
 */

/* WARNING: Instruction at (ram,0x004b0623) overlaps instruction at (ram,0x004b061f)
    */

void __fastcall FUN_004b0619(char param_1,int param_2)

{
  char cVar1;
  char in_AL;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  bool in_CF;
  bool in_ZF;
  char cStack0000000b;
  int *in_stack_00000010;
  uint in_stack_00000014;
  
  if (in_CF || in_ZF) {
    *(char *)(unaff_ESI + -0x4fffb4fb) = *(char *)(unaff_ESI + -0x4fffb4fb) + (char)unaff_EBX;
    *(char *)(unaff_EBX + 0x565304eb) = *(char *)(unaff_EBX + 0x565304eb) + in_AL + 'K';
  }
  else {
    *(char *)(param_2 + -0x61ffb4fb) = *(char *)(param_2 + -0x61ffb4fb) + param_1;
  }
  iVar3 = FUN_0049e460(in_stack_00000010);
  cVar1 = *(char *)(*in_stack_00000010 + 0x5c);
  if ((int)in_stack_00000014 < 0) {
    in_stack_00000014 = -in_stack_00000014;
    cVar2 = FUN_0049e1d0();
    if (cVar2 != '\0') {
      *(undefined1 *)(*in_stack_00000010 + 0x5c) = 1;
    }
  }
  else {
    *(undefined1 *)(*in_stack_00000010 + 0x5c) = 0;
  }
  cStack0000000b = FUN_0049e5f0(in_stack_00000010);
  uVar4 = FUN_0049e5b0(in_stack_00000010);
  cVar2 = DAT_00512670;
  if ((char)uVar4 != '\0') {
    if (((cStack0000000b == '\0') && (iVar3 != 0)) &&
       (*(char *)(*in_stack_00000010 + 0x5c) == cVar1)) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
  }
  iVar3 = ((int)((in_stack_00000014 & 0xffff) * 1000) >> 0x10) +
          ((int)in_stack_00000014 >> 0x10) * 1000;
  FUN_0049e4b0(in_stack_00000010,iVar3);
  if (iVar3 == 0) {
    FUN_004b0cc0(in_stack_00000010);
  }
  else {
    if (cStack0000000b != '\0') {
      iVar3 = *in_stack_00000010;
      if ((*(int *)(iVar3 + 0x1e) == 0) && (*(char *)(iVar3 + 0x5c) != '\0')) {
        FUN_0049e250(in_stack_00000010);
      }
      else if ((*(int *)(iVar3 + 0x1a) == 0) && (*(char *)(iVar3 + 0x5c) == '\0')) {
        FUN_0049e230(in_stack_00000010);
      }
    }
    if (cVar2 != '\0') {
      FUN_004b0c70(in_stack_00000010);
      return;
    }
  }
  return;
}


