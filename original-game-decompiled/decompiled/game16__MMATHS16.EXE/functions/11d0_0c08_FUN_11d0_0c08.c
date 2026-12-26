
/* ==== FUN_11d0_0c08 @ 11d0:0c08 ==== 
 * signature: undefined __cdecl16far FUN_11d0_0c08(void)
 * body: 11d0:0c08-11d0:0c44;11d0:0c46-11d0:0cba
 */

uint __cdecl16far FUN_11d0_0c08(void)

{
  uint uVar1;
  ulong uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uVar4;
  uint local_14;
  uint uStack_12;
  undefined4 local_10;
  int local_c [2];
  undefined2 local_8;
  undefined4 local_6;
  
  FUN_11d0_12ec(local_c,unaff_SS,&local_14,unaff_SS);
  uVar2 = (ulong)(uStack_12 | local_14);
  if ((uStack_12 | local_14) == 0) goto LAB_11d0_0cb6;
  if (local_c[0] < 0) {
    uVar4 = 7;
  }
  else {
    lVar3 = FUN_1060_0b22(0,0,0,local_c[0],(int)*(undefined4 *)0x84e0,
                          (int)((ulong)*(undefined4 *)0x84e0 >> 0x10));
    local_8 = (undefined2)((ulong)lVar3 >> 0x10);
    if (lVar3 == 0) {
      uVar1 = FUN_11e8_0914(0,0,local_c[0]);
    }
    else {
      local_6 = (code *)*(long *)((int)lVar3 + 4);
      if (local_6 == (code *)0x0) {
        uVar1 = FUN_11e8_09e6(&local_14,unaff_SS);
        goto LAB_11d0_0c40;
      }
      uVar1 = (*(code *)local_6)(0x1060);
    }
    uVar2 = (ulong)uVar1;
    if (*(char *)0x8773 != '\0') {
LAB_11d0_0cb6:
      return (uint)CONCAT31((int3)(uVar2 >> 8),1);
    }
    FUN_11d0_12d0(&local_14,unaff_SS);
    uVar2 = (ulong)(uStack_12 | local_14);
    if ((uStack_12 | local_14) == 0) goto LAB_11d0_0cb6;
    uVar4 = 0x27;
  }
  FUN_14f8_2bfa(uVar4);
  uVar1 = FUN_1058_0a96((int)_local_14,(int)((ulong)_local_14 >> 0x10),(int)local_10,
                        (int)((ulong)local_10 >> 0x10));
LAB_11d0_0c40:
  return uVar1 & 0xff00;
}


