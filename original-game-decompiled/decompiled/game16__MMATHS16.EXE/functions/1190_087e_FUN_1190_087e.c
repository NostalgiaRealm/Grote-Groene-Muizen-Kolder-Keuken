
/* ==== FUN_1190_087e @ 1190:087e ==== 
 * signature: undefined __cdecl16far FUN_1190_087e(void)
 * body: 1190:087e-1190:08fd
 */

void __cdecl16far FUN_1190_087e(void)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uStack_8;
  
  iVar5 = 1;
  uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar3 = (int)*(undefined4 *)*DAT_1610_29f0;
  if (0 < *(int *)(iVar3 + 8)) {
    iVar4 = 0x18;
    do {
      lVar1 = *(long *)(*(int *)(iVar3 + iVar4 + 8) * 0x166 + *DAT_1610_0cc8 + -0x14e);
      if (lVar1 != 0) {
        cVar2 = FUN_11a8_01d6((int)lVar1,(int)((ulong)lVar1 >> 0x10));
        if (cVar2 != '\0') {
          FUN_1010_0474(0,lVar1);
        }
      }
      iVar4 = iVar4 + 0x18;
      iVar5 = iVar5 + 1;
      uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar3 = (int)*(undefined4 *)*DAT_1610_29f0;
    } while (iVar5 <= *(int *)(iVar3 + 8));
  }
  return;
}


