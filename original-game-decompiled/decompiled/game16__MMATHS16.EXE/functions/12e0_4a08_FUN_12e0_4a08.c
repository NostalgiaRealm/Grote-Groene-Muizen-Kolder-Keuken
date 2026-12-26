
/* ==== FUN_12e0_4a08 @ 12e0:4a08 ==== 
 * signature: undefined __stdcall16far FUN_12e0_4a08(void)
 * body: 12e0:4a08-12e0:4ab8
 */

undefined4 __stdcall16far FUN_12e0_4a08(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 local_e;
  
  uVar5 = 0;
  local_e = 0;
  if (((undefined4 *)(undefined4 *)*(undefined4 *)0x8860 != (undefined4 *)0x0) ||
     (*(int *)0x8862 != 0)) {
    uVar3 = *(undefined4 *)*(undefined4 *)0x8860;
    iVar1 = *(int *)((int)uVar3 + 8);
    iVar7 = 0;
    if (0 < iVar1) {
      piVar4 = (int *)*(undefined4 *)0x8860;
      iVar2 = ((int *)piVar4)[1];
      puVar6 = (undefined4 *)(*piVar4 + 0x14);
      do {
        if (puVar6[1] == param_1) {
          FUN_12e0_4aba(*puVar6);
          uVar5 = *(undefined2 *)puVar6;
          local_e = *(undefined2 *)((int)puVar6 + 2);
          *puVar6 = 0;
          puVar6[1] = 0;
          goto LAB_12e0_4aad;
        }
        puVar6 = (undefined4 *)((int)puVar6 + 10);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar1);
      uVar5 = 0;
    }
  }
LAB_12e0_4aad:
  return CONCAT22(local_e,uVar5);
}


