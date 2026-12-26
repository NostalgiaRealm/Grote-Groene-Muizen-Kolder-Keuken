
/* ==== FUN_0048bce0 @ 0048bce0 ==== 
 * signature: short __stdcall FUN_0048bce0(int * param_1, undefined4 * param_2)
 * body: 0048bce0-0048be1a
 */

short FUN_0048bce0(int *param_1,undefined4 *param_2)

{
  short *psVar1;
  HGLOBAL hMem;
  int *piVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  short sVar6;
  short local_8;
  short local_6;
  int local_4;
  
  psVar1 = (short *)*param_1;
  sVar6 = (short)((int)*psVar1 - 10U >> 2);
  if (sVar6 == 0) {
    *param_2 = 0;
  }
  else {
    iVar3 = (int)sVar6;
    if ((psVar1[iVar3 * 2 + 4] != psVar1[6]) || (local_4 = 0, psVar1[iVar3 * 2 + 3] != psVar1[5])) {
      local_4 = 1;
    }
    hMem = FUN_00412910(2,((uint)(local_4 != 0) + iVar3) * 8);
    *param_2 = hMem;
    if (hMem != (HGLOBAL)0x0) {
      sVar5 = 0;
      piVar2 = GlobalLock(hMem);
      piVar4 = piVar2;
      if (0 < sVar6) {
        do {
          iVar3 = sVar5 * 4 + *param_1;
          local_6 = *(short *)(iVar3 + 0xc);
          local_8 = *(short *)(iVar3 + 10);
          if (*(int *)(DAT_005193e0 + 0xe) != 0) {
            FUN_0048e2d0(&local_6,&local_8);
          }
          sVar5 = sVar5 + 1;
          *piVar4 = (int)local_6;
          piVar2 = piVar4 + 2;
          piVar4[1] = (int)local_8;
          piVar4 = piVar2;
        } while (sVar5 < sVar6);
      }
      if (local_4 != 0) {
        local_6 = *(short *)(*param_1 + 0xc);
        local_8 = *(short *)(*param_1 + 10);
        if (*(int *)(DAT_005193e0 + 0xe) != 0) {
          FUN_0048e2d0(&local_6,&local_8);
        }
        sVar6 = sVar6 + 1;
        *piVar2 = (int)local_6;
        piVar2[1] = (int)local_8;
      }
      GlobalUnlock((HGLOBAL)*param_2);
    }
  }
  return sVar6;
}


