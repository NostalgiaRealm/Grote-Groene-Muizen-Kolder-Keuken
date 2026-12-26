
/* ==== FUN_0049a950 @ 0049a950 ==== 
 * signature: undefined __stdcall FUN_0049a950(void)
 * body: 0049a950-0049aa0e
 */

void FUN_0049a950(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined *local_4;
  
  if ((*(char *)(DAT_005125d4 + 0x16ec) != '\0') && (*(int *)(DAT_005125d4 + 0x16da) != 0)) {
    cVar1 = FUN_00404fa0();
    if (cVar1 != '\0') {
      iVar3 = FUN_004011d0(*(undefined4 *)(DAT_005125d4 + 0x16e8));
      if (iVar3 != 0) {
        uVar2 = FUN_0040ec10((short)*(char *)(iVar3 + 0xe));
        if ((char)uVar2 != '\0') {
          if (DAT_00512580 != '\0') {
            FUN_00401700(&local_4);
            FUN_00401750(*(undefined **)(**(int **)(DAT_005125d4 + 0x16da) + 0x52));
            FUN_004021b0((uint *)(iVar3 + 0x1e));
          }
          FUN_00491820(*(int **)(DAT_005125d4 + 0x16da));
          if (DAT_00512580 != '\0') {
            FUN_00408070();
            FUN_00401750(local_4);
          }
        }
      }
    }
  }
  return;
}


