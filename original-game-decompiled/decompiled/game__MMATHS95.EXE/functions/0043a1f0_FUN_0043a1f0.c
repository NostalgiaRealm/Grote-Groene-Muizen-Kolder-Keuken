
/* ==== FUN_0043a1f0 @ 0043a1f0 ==== 
 * signature: undefined __stdcall FUN_0043a1f0(void)
 * body: 0043a1f0-0043a274
 */

void FUN_0043a1f0(void)

{
  undefined2 *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (DAT_00519be0 == 0) {
    DAT_00519be0 = 1;
    if (*(short *)(DAT_005124ac + 4) != 0) {
      do {
        puVar1 = (undefined2 *)(uVar4 * 0xfe + 6 + DAT_005124ac);
        if (*(int *)(uVar4 * 0xfe + 10 + DAT_005124ac) != 0) {
          if (*(int *)(puVar1 + 0x1a) == 0) {
            FUN_00441100((int)puVar1,*(uint *)(puVar1 + 100));
          }
          else if ((*(int *)(puVar1 + 0x37) != 0) &&
                  (cVar2 = FUN_00434700((int)puVar1), cVar2 != '\0')) {
            FUN_0043ea60(puVar1);
          }
        }
        uVar3 = (short)uVar4 + 1;
        uVar4 = (uint)uVar3;
      } while (uVar3 < *(ushort *)(DAT_005124ac + 4));
    }
    DAT_00519be0 = 0;
  }
  return;
}


