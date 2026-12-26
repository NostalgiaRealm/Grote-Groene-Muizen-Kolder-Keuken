
/* ==== FUN_13f8_04da @ 13f8:04da ==== 
 * signature: undefined __stdcall16far FUN_13f8_04da(void)
 * body: 13f8:04da-13f8:0548;13f8:054a-13f8:05b4;13f8:05b6-13f8:06bd
 */

/* WARNING: Removing unreachable block (ram,0x13f80579) */

undefined2 __stdcall16far FUN_13f8_04da(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_14;
  undefined4 local_10;
  undefined1 local_c [2];
  undefined4 local_a;
  undefined4 *local_6;
  
  local_a = 0;
  local_10 = FUN_1010_0122(param_2);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if (piVar3[1] == 0) {
    if (*param_1 == 0x71) {
      if (*(long *)(piVar3 + 2) == 0x243) {
        cVar2 = FUN_1040_0e20(local_c,unaff_SS,param_2);
        if (cVar2 == '\0') {
          return 2;
        }
        local_14 = FUN_1120_0c00(*(undefined4 *)(piVar3 + 4));
        if (local_14 == 0) {
          uVar4 = 2;
LAB_13f8_069f:
          local_a = CONCAT22(0x8004,(undefined2)local_a);
          goto LAB_13f8_06a7;
        }
        local_6 = (undefined4 *)FUN_1010_0140(local_14);
        if (0 < (long)local_6) {
          FUN_1150_0416((int)(undefined4 *)local_6 + -1,
                        (int)((ulong)local_6 >> 0x10) -
                        (uint)((undefined4 *)local_6 == (undefined4 *)0x0),local_14);
        }
        FUN_14e0_0788(local_14,param_2);
        *(byte *)((int)local_10 + 0xd) = *(byte *)((int)local_10 + 0xd) | 8;
        FUN_1220_0868();
LAB_13f8_05af:
        uVar4 = (undefined2)local_a;
LAB_13f8_06a7:
        FUN_1040_0c48();
        return uVar4;
      }
    }
    else {
      if (*param_1 != 0x242) goto LAB_13f8_0512;
      if (*(long *)(piVar3 + 2) == 0x2ab) {
        cVar2 = FUN_1040_0e20(local_c,unaff_SS,param_2);
        iVar1 = (int)local_10;
        if (cVar2 == '\0') {
          return 2;
        }
        local_6 = (undefined4 *)*(undefined4 *)((int)local_10 + 0x10);
        if ((*(long *)(piVar3 + 4) == 0) || (*(long *)(piVar3 + 2) != 0x2ab)) {
          local_14 = CONCAT22(piVar3[5],piVar3[4]);
        }
        else {
          local_14 = FUN_1120_0c00(*(undefined4 *)(piVar3 + 4));
        }
        if (local_14 == 0) {
          uVar4 = 1;
          goto LAB_13f8_069f;
        }
        FUN_1160_0eea(local_6,0,local_14,(long)*(int *)((int)*local_6 + 0x3c),0);
        if ((local_14 != 0) && (*(long *)(piVar3 + 2) == 0x2ab)) {
          FUN_10c0_10be(&local_14,unaff_SS);
        }
        FUN_1150_14b0(local_6);
        FUN_10d8_04aa(0x10001,param_2);
        FUN_11e0_03f6(param_2);
        FUN_1220_0868();
        *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
        goto LAB_13f8_05af;
      }
    }
    uVar4 = 0xbbc;
  }
  else {
LAB_13f8_0512:
    uVar4 = 0xbbb;
  }
  return uVar4;
}


