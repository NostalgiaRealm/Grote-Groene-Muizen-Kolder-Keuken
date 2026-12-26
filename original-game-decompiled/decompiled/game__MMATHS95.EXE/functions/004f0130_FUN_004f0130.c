
/* ==== FUN_004f0130 @ 004f0130 ==== 
 * signature: undefined __stdcall FUN_004f0130(void)
 * body: 004f0130-004f01d8
 */

void FUN_004f0130(void)

{
  undefined4 *puVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 local_210 [264];
  byte local_108;
  byte local_107 [263];
  
  FUN_00451970(&local_108,0x109,0x10);
  FUN_004f4560(local_107);
  iVar5 = 0;
  FUN_004e1b10(-1);
  sVar2 = *(short *)(*DAT_0051095c + 8);
  if (0 < sVar2) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)(*DAT_0051095c + 0x14 + iVar4);
      if ((((undefined4 *)*puVar1 != (undefined4 *)0x0) && (*(char *)((int)puVar1 + 0xe) != '\0'))
         && (*(short *)(puVar1 + 3) != 1)) {
        FUN_00414420((undefined4 *)*puVar1,local_210);
        FUN_004f4560((byte *)s______p__0051b950);
        FUN_004e1b10((short)iVar5);
        cVar3 = thunk_FUN_00404de0();
        if (cVar3 != '\0') {
          return;
        }
      }
      iVar4 = iVar4 + 0x10;
      iVar5 = iVar5 + 1;
    } while (iVar5 < sVar2);
  }
  return;
}


