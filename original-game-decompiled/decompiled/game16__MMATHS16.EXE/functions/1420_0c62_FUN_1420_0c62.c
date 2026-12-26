
/* ==== FUN_1420_0c62 @ 1420:0c62 ==== 
 * signature: undefined __stdcall16far FUN_1420_0c62(void)
 * body: 1420:0c62-1420:0d67
 */

uint __stdcall16far FUN_1420_0c62(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  ulong in_EAX;
  int extraout_DX;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 uStack_c;
  uint local_8;
  undefined4 local_6;
  
  if (*(char *)0x913c != '\0') {
    local_10 = *param_1;
    uStack_c = param_1[1];
    cVar3 = FUN_1010_0518(&local_10,unaff_SS);
    local_8 = (uint)(cVar3 == '\0');
    iVar6 = extraout_DX;
    if (local_8 != 0) {
      FUN_1010_0546(&local_6,unaff_SS);
      in_EAX = local_6;
      if (*(ulong *)0x9178 == local_6) goto LAB_1420_0d60;
      puVar7 = (undefined4 *)FUN_11b8_12d6(local_18,&local_10,unaff_SS,(int)local_6,local_6._2_2_);
      iVar6 = (int)((ulong)puVar7 >> 0x10);
      local_10 = *(undefined4 *)puVar7;
      uStack_c = ((undefined4 *)puVar7)[1];
    }
    puVar4 = (undefined4 *)FUN_10c8_0506();
    uVar2 = local_8;
    puVar7 = (undefined4 *)CONCAT22(iVar6,puVar4);
    in_EAX = ZEXT24(puVar4);
    if (iVar6 != 0 || puVar4 != (undefined4 *)0x0) {
      do {
        local_6._2_2_ = (int)((ulong)puVar7 >> 0x10);
        if (((((undefined4 *)puVar7 != (undefined4 *)DAT_1610_2a18) ||
             (local_6._2_2_ != DAT_1610_2a18._2_2_)) &&
            (uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16),
            uVar5 = *(uint *)((int)uVar1 + 0x20),
            uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar7 + 0x16),
            *(uint *)((int)uVar1 + 0x20) != uVar5)) &&
           ((uVar2 == 0 ||
            (uVar5 = FUN_1010_0b22(local_20,unaff_SS,
                                   CONCAT22((int)((ulong)*puVar7 >> 0x10),(int)*puVar7 + 0x22),
                                   &local_10,unaff_SS), (char)uVar5 != '\0')))) {
          return uVar5 & 0xff00;
        }
        puVar7 = (undefined4 *)FUN_10c8_0542((undefined4 *)puVar7,local_6._2_2_);
        in_EAX = (ulong)puVar7 & 0xffff;
      } while (puVar7 != (undefined4 *)0x0);
    }
  }
LAB_1420_0d60:
  return (uint)CONCAT31((int3)(in_EAX >> 8),1);
}


