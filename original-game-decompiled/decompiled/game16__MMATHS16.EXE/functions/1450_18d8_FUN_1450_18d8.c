
/* ==== FUN_1450_18d8 @ 1450:18d8 ==== 
 * signature: undefined __stdcall16far FUN_1450_18d8(void)
 * body: 1450:18d8-1450:1922;1450:1924-1450:196d
 */

undefined4 __stdcall16far FUN_1450_18d8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar3 = 0;
  local_4 = 0;
  if ((*(int *)(iVar2 + 8) == 0) && (*(int *)(iVar2 + 10) == 0)) goto LAB_1450_1963;
  uVar1 = *(uint *)(iVar2 + 4);
  if (*(int *)(iVar2 + 6) == 0) {
    if (uVar1 < 0x24e) {
      if (uVar1 < 0x24b) {
        if ((uVar1 < 0x243) || (2 < uVar1 - 0x243)) goto LAB_1450_1916;
LAB_1450_192e:
        FUN_1058_0a5e(*(undefined4 *)(iVar2 + 8));
      }
      else {
        FUN_1480_05de(*(undefined4 *)(iVar2 + 8));
      }
    }
    else {
      if (uVar1 != 0x24e) {
        if (uVar1 == 0x2ab) goto LAB_1450_192e;
        goto LAB_1450_1916;
      }
      FUN_1600_3856(*(undefined4 *)(iVar2 + 8));
    }
  }
  else {
LAB_1450_1916:
    iVar3 = 0xbbc;
    local_4 = -0x7ffc;
  }
  if (local_4 == 0 && iVar3 == 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
  }
LAB_1450_1963:
  return CONCAT22(local_4,iVar3);
}


