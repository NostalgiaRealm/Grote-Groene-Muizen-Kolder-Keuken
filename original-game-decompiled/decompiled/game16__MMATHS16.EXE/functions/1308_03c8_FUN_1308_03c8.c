
/* ==== FUN_1308_03c8 @ 1308:03c8 ==== 
 * signature: undefined __stdcall16far FUN_1308_03c8(void)
 * body: 1308:03c8-1308:04b5
 */

void __stdcall16far FUN_1308_03c8(uint param_1,undefined4 param_2)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  long local_e;
  
  uVar8 = 0x1610;
  if (((*(long *)&DAT_1610_0860 == 0) ||
      (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) != *(long *)&DAT_1610_0860)) &&
     (puVar1 = (uint *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c),
     puVar1 != (uint *)0x0)) {
    uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar3 = (uint *)puVar1;
    if (*(long *)puVar1 != 0) {
      puVar6 = puVar3;
      uVar7 = uVar4;
      lVar5 = FUN_1010_0140(puVar3,uVar4);
      local_e = lVar5 + (ulong)param_1;
      cVar2 = FUN_10c0_0324(lVar5 + (ulong)param_1,puVar6,uVar7);
      if (cVar2 == '\0') {
        FUN_1130_06b6(puVar3,uVar4);
        return;
      }
      FUN_1008_0204((uint)lVar5 + *puVar1,
                    ((int)((ulong)lVar5 >> 0x10) + (uint)CARRY2((uint)lVar5,*puVar1)) * 0x1000 +
                    puVar3[1],(int)param_2,(int)((ulong)param_2 >> 0x10),param_1,uVar8);
      **(undefined2 **)puVar1 = (int)(lVar5 + (ulong)param_1);
      FUN_1148_173e((int)*(undefined4 *)puVar1,(int)((ulong)*(undefined4 *)puVar1 >> 0x10));
      if (0x7fff < local_e) {
        *(long *)((int)*(undefined4 *)puVar1 + 0x10) = local_e;
        FUN_1148_1804((int)*(undefined4 *)puVar1 + 0x10,(int)((ulong)*(undefined4 *)puVar1 >> 0x10))
        ;
      }
    }
  }
  return;
}


