
/* ==== FUN_0040ab40 @ 0040ab40 ==== 
 * signature: int __stdcall FUN_0040ab40(void)
 * body: 0040ab40-0040abdc
 */

int FUN_0040ab40(void)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int *piVar4;
  
  piVar1 = DAT_005186d8;
  piVar4 = DAT_005186d8;
  do {
    if (piVar4 == (int *)0x0) break;
    if ((char)piVar4[2] == '\0') {
      uVar3 = (ushort)*(byte *)((int)piVar4 + 9);
      do {
        if (uVar3 < 0x40) {
          if (*(short *)((int)piVar4 + (uint)uVar3 * 0xe + 0x12) == 0) {
            DAT_005186d8 = piVar4;
            if (uVar3 + 1 < 0x40) {
              *(char *)((int)piVar4 + 9) = (char)uVar3 + '\x01';
            }
            else {
              *(undefined1 *)((int)piVar4 + 9) = 0;
            }
            return (int)piVar4 + (uint)uVar3 * 0xe + 10;
          }
          uVar3 = uVar3 + 1;
        }
        else {
          uVar3 = 0;
        }
      } while (*(byte *)((int)piVar4 + 9) != uVar3);
      *(undefined1 *)(piVar4 + 2) = 1;
    }
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      piVar4 = DAT_005186d4;
    }
  } while (piVar1 != piVar4);
  puVar2 = FUN_00440b90();
  if (puVar2 != (undefined4 *)0x0) {
    return (int)puVar2 + 10;
  }
  return 0;
}


