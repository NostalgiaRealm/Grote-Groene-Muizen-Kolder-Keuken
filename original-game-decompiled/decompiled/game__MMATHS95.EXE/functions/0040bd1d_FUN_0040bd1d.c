
/* ==== FUN_0040bd1d @ 0040bd1d ==== 
 * signature: short __fastcall FUN_0040bd1d(undefined4 param_1, char param_2)
 * body: 0040bd1d-0040bd1f
 */

/* WARNING: This function may have set the stack pointer */

short __fastcall FUN_0040bd1d(undefined4 param_1,char param_2)

{
  code *pcVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  char extraout_DL;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  uint uVar6;
  undefined4 unaff_EDI;
  ushort in_ES;
  char in_OF;
  
  pcVar1 = (code *)swi(4);
  if (in_OF == '\x01') {
    in_EAX = (*pcVar1)();
    param_2 = extraout_DL;
  }
  iVar3 = in_EAX + 3;
  cRam000040bd = cRam000040bd + param_2;
  *unaff_ESI = *unaff_ESI + iVar3;
  iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 + (char)*unaff_ESI) + *unaff_ESI;
  iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 + '\x06') + -0x33333334;
  uVar6 = CONCAT22((short)((uint)unaff_ESI >> 0x10),in_ES);
  sVar2 = 1;
  uRambd08ffdc = unaff_EDI;
  piRambd08ffe0 = unaff_ESI;
  uRambd08ffe4 = unaff_EBX;
  uRambd08ffe8 = in_ES;
  uRambd08ffec = in_ES;
  uRambd08fff0 = in_ES;
  uRambd08fff4 = in_ES;
  uRambd08fff8 = in_ES;
  uRambd08fffc = in_ES;
  uRambd090000 = in_ES;
  uRambd090004 = in_ES;
  uRambd090008 = in_ES;
  uRambd09000c = in_ES;
  uRambd090010 = in_ES;
  uRambd090014 = in_ES;
  uRambd090018 = in_ES;
  uRambd09001c = in_ES;
  uRambd090020 = in_ES;
  uRambd090024 = in_ES;
  uRambd090028 = in_ES;
  uRambd09002c = in_ES;
  uRambd090030 = in_ES;
  uRambd090034 = in_ES;
  uRambd090038 = in_ES;
  uRambd09003c = in_ES;
  if (8 < in_ES) {
    uRambd08ffd4 = 1;
    uRambd08ffd0 = 0x40bd7b;
    uRambd08ffd8 = uVar6;
    iVar3 = FUN_0040bcb0(1,uVar6);
    sVar2 = (short)iVar3;
  }
  uRambd08ffd4 = CONCAT22((short)((uint)iVar3 >> 0x10),uRambd08fff0 - 1);
  uRambd08ffd0 = 0x40bd8c;
  uRambd08ffd8 = uVar6;
  uVar4 = FUN_0040bcb0(uRambd08fff0 - 1,uVar6);
  uRambd08ffd4 = CONCAT22(extraout_var,uRambd08ffec);
  uRambd08ffd0 = 0x40bd9b;
  uRambd08ffd8 = uVar6;
  uVar5 = FUN_0040bcb0(uRambd08ffec,uVar6);
  return ((short)uVar4 - (short)uVar5) + sVar2;
}


