
/* ==== FUN_1158_0972 @ 1158:0972 ==== 
 * signature: undefined __stdcall16far FUN_1158_0972(void)
 * body: 1158:0972-1158:0a80;1158:0a82-1158:0c4b
 */

/* WARNING: Removing unreachable block (ram,0x11580afc) */

void __stdcall16far FUN_1158_0972(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  long lVar14;
  int local_1e;
  int *local_1c;
  undefined2 uStack_1a;
  int iStack_c;
  
  if (((param_2._2_2_ != 0 || (undefined4 *)param_2 != (undefined4 *)0x0) &&
      (*(char *)((int)*param_2 + 0xc) != '\0')) &&
     (puVar2 = (undefined4 *)*(long *)((int)*param_2 + 4), puVar2 != (undefined4 *)0x0)) {
    puVar12 = (undefined4 *)FUN_1158_0c4c(0,param_1);
    if ((puVar12 != (undefined4 *)0x0) &&
       (piVar3 = (int *)*(undefined4 *)((int)*param_2 + 8), piVar3 != (int *)0x0)) {
      uVar11 = (undefined2)((ulong)*puVar12 >> 0x10);
      iVar9 = (int)*puVar12;
      piVar4 = (int *)*(undefined4 *)(iVar9 + 4);
      iStack_c = *(int *)(iVar9 + 2);
      if (*(long *)((int)*param_2 + 0x10) != 0) {
        piVar7 = (int *)(int *)*puVar12;
        uVar11 = (undefined2)((ulong)*puVar12 >> 0x10);
        local_1e = *piVar7;
        piVar5 = (int *)*(undefined4 *)((int)*param_2 + 0x10);
        uVar13 = FUN_1010_0122(param_1);
        uVar13 = *(undefined4 *)*(undefined4 *)((int)uVar13 + 0x10);
        puVar12 = (undefined4 *)*(undefined4 *)((int)uVar13 + 0x3e);
        if (0 < local_1e) {
          piVar7 = piVar7 + 0xb;
          do {
            iVar9 = *(int *)(*piVar7 * 0x12 + *piVar4 + 6);
            if (iVar9 == 0) {
              iVar9 = 1000;
            }
            lVar14 = FUN_1158_0cb6(iVar9,puVar2);
            if (((lVar14 != -1) &&
                (iVar9 = (int)lVar14 * 8,
                *(int *)((int)*puVar2 + iVar9 + 0x22) == *(int *)((int)*param_2 + 0xe))) &&
               (*(int *)((int)*(undefined4 *)piVar3 + iVar9 + 2) != 0)) {
              iVar9 = piVar7[-1];
              iVar8 = piVar7[1];
              if (-1 < iVar9) {
                lVar14 = FUN_1018_045e(puVar12);
                if (lVar14 + 1 < (long)iVar8) {
                  iVar8 = FUN_1018_045e(puVar12);
                  iVar8 = iVar8 + 1;
                  piVar7[1] = iVar8;
                }
                if (iVar9 < iVar8 + -1) {
                  local_1c = (int *)piVar5;
                  do {
                    iVar10 = (int)*puVar12;
                    uStack_1a = (undefined2)((ulong)piVar5 >> 0x10);
                    uVar6 = (undefined2)((ulong)*puVar12 >> 0x10);
                    *(undefined1 *)CONCAT22(uVar6,(undefined1 *)(iVar10 + iVar9)) =
                         *(undefined1 *)((uint)*(byte *)(iVar10 + iVar9) + *piVar5);
                    iVar9 = iVar9 + 1;
                  } while (iVar9 < iVar8 + -1);
                }
              }
            }
            piVar7 = piVar7 + 2;
            local_1e = local_1e + -1;
          } while (local_1e != 0);
        }
      }
      if (0 < iStack_c) {
        iVar9 = 0;
        do {
          iVar8 = *(int *)((int)*(undefined4 *)piVar4 + iVar9 + 6);
          if (iVar8 == 0) {
            iVar8 = 1000;
          }
          lVar14 = FUN_1158_0cb6(iVar8,puVar2);
          if (lVar14 != -1) {
            uVar11 = (undefined2)((ulong)piVar3 >> 0x10);
            iVar10 = (int)lVar14 * 8;
            iVar8 = *(int *)(iVar10 + *piVar3);
            if (iVar8 == 1000) {
              *(undefined2 *)((int)*(undefined4 *)piVar4 + iVar9 + 6) = 0;
            }
            else {
              *(int *)((int)*(undefined4 *)piVar4 + iVar9 + 6) = iVar8;
            }
            iVar8 = ((int *)piVar3)[1];
            iVar10 = iVar10 + *piVar3;
            iVar1 = *(int *)(iVar10 + 4);
            iVar8 = *(int *)(iVar10 + 6);
            if ((iVar8 != 0 || iVar1 != 0) &&
               (iVar8 = FUN_10f0_1760(*(undefined2 *)((int)*(undefined4 *)piVar4 + iVar9 + 10),iVar1
                                      ,iVar8), 0 < iVar8)) {
              *(int *)((int)*(undefined4 *)piVar4 + iVar9 + 10) = iVar8;
            }
          }
          iVar9 = iVar9 + 0x12;
          iStack_c = iStack_c + -1;
        } while (iStack_c != 0);
      }
    }
  }
  return;
}


