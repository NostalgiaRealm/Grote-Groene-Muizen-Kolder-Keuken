
/* ==== FUN_00412410 @ 00412410 ==== 
 * signature: undefined __stdcall FUN_00412410(short param_1, byte * param_2)
 * body: 00412410-0041258e
 */

void FUN_00412410(short param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = DAT_005125d4;
  cVar1 = *(char *)(DAT_005125d4 + 0x16fb);
  if (cVar1 != '\0') {
    if (*(short *)(DAT_005125d4 + 0x16f4) == param_1) {
      if (param_2 == (byte *)0x0) {
        return;
      }
      FUN_004eb820();
    }
    else {
      FUN_004eb820();
    }
  }
  if (DAT_00512598 != '\0') {
    DAT_005125dc = '\x01';
  }
  if (((DAT_005125dc != '\0') || (DAT_005125f0 != &DAT_005126e0)) &&
     (*(char *)(iVar2 + 0x1701) == '\0')) {
    FUN_00431300('\0');
  }
  FUN_00412230(param_1,'\0','\0');
  if (param_2 != (byte *)0x0) {
    FUN_00433040(iVar2 + 0xc78);
  }
  FUN_00411470(0x10,0x512570,DAT_005125d4);
  FUN_00402f70();
  FUN_00412200((undefined4 *)(DAT_005125f0 + 0x14),param_1);
  DAT_005125f0[0x391] = 1;
  FUN_00405500('\0');
  if (*(char *)(iVar2 + 0x1704) != '\0') {
    FUN_004ced20(iVar2);
  }
  *(undefined1 *)(iVar2 + 0x16fe) = 1;
  *(byte *)(iVar2 + 0x16f8) = *(byte *)(iVar2 + 0x16f8) & 0x9f;
  FUN_00402fb0();
  *(undefined2 *)(DAT_005125f0 + 0x7e) = 0xfffe;
  *(undefined4 *)(DAT_005125f0 + 0x82) = 0;
  *(undefined2 *)(DAT_005125f0 + 0x80) = 0;
  DAT_005125f0[0x38f] = 0;
  *(undefined1 *)(iVar2 + 0x1703) = 0;
  if (param_2 != (byte *)0x0) {
    DAT_0051b7b0 = DAT_0051b7b0 + 1;
    if (3 < DAT_0051b7b0) {
      FUN_004ec8e0(0x166,10,0,param_2);
      return;
    }
    FUN_00405fb0(0xc);
    DAT_0051b7b0 = DAT_0051b7b0 + -1;
  }
  if (cVar1 != '\0') {
    FUN_004eb680();
    return;
  }
  FUN_00406080();
  return;
}


