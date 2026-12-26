
/* ==== FUN_1300_0236 @ 1300:0236 ==== 
 * signature: undefined __stdcall16far FUN_1300_0236(void)
 * body: 1300:0236-1300:036a;1300:036c-1300:0383
 */

bool __stdcall16far
FUN_1300_0236(int *param_1,undefined2 param_2,undefined4 param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  bVar10 = false;
  bVar3 = false;
  iVar1 = ((int *)param_4)[1];
  plVar5 = (long *)(*param_4 + 2);
  iVar9 = 1;
  do {
    if (**(int **)param_4 + 1 < iVar9) {
      return bVar10;
    }
    uVar6 = *(byte *)(plVar5 + 3) & 0x7f;
    cVar4 = FUN_1028_0e18(plVar5 + 1,iVar1,param_3);
    if (cVar4 != '\0') {
      if (param_7 != 0) {
        *param_1 = iVar9;
        return true;
      }
      *param_1 = iVar9;
      if (uVar6 == 7) {
        puVar2 = (undefined4 *)*plVar5;
        if ((puVar2 != (undefined4 *)0x0) && (*(char *)((int)*puVar2 + 0x11) != -1)) {
          iVar7 = FUN_12f8_0a16((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
          iVar8 = FUN_12f8_12bc(0xffffffff,param_3,puVar2);
          bVar10 = iVar8 != 0;
          if (!bVar10) {
            iVar8 = FUN_12f8_0a16(puVar2);
            if (iVar8 == iVar7) {
              bVar10 = false;
            }
            else {
              bVar10 = true;
            }
          }
        }
      }
      else if (((uVar6 < 8) && (3 < uVar6)) && (uVar6 == 6 || (int)(uVar6 - 5) < 1)) {
        puVar2 = (undefined4 *)*plVar5;
        if ((puVar2 != (undefined4 *)0x0) && (*(char *)((int)*puVar2 + 0x11) != -1)) {
          iVar7 = FUN_12f8_12bc(0xffffffff,param_3,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)
                               );
          bVar10 = iVar7 != 0;
        }
      }
      else {
        bVar10 = true;
      }
      bVar3 = true;
    }
    plVar5 = (long *)((int)plVar5 + (*(byte *)((int)plVar5 + 0xd) + 1 & 0xfffe) + 0xe);
    iVar9 = iVar9 + 1;
  } while (!bVar3);
  return bVar10;
}


