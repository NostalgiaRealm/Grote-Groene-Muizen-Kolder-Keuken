
/* ==== FUN_004ae686 @ 004ae686 ==== 
 * signature: undefined __fastcall FUN_004ae686(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, char param_9)
 * body: 004ae686-004ae687
 */

void __fastcall
FUN_004ae686(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,undefined4 param_7,undefined4 param_8,char param_9)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  ushort uVar4;
  int unaff_EBP;
  bool bVar5;
  
  cVar2 = param_9;
  uVar3 = in(0x4a);
  cRam3d004ae6 = cRam3d004ae6 + (char)uVar3;
  out(0x4a,(char)uVar3);
  *(char *)(unaff_EBP + -0x1a) = *(char *)(unaff_EBP + -0x1a) + (char)((uint)(param_2 + -1) >> 8);
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11((char)((uint)unaff_EBX >> 8) + (char)((uint)param_1 >> 8),
                                      (char)unaff_EBX)) + 0x56);
  *pcVar1 = *pcVar1 + (char)(param_2 + -1) + -1;
  uVar4 = 0;
  do {
    if ((short)uVar4 < 0x40) {
      bVar5 = (*(uint *)((int)&param_7 + (int)((short)(uVar4 & 0xffe7) >> 3)) &
              1 << ((byte)uVar4 & 0x1f)) != 0;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      FUN_004ae530(param_5,param_6,uVar4,uVar4,cVar2);
    }
    uVar4 = uVar4 + 1;
  } while ((short)uVar4 < 0x36);
  return;
}


