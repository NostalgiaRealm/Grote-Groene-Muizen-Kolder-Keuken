
/* ==== FUN_14f8_0b16 @ 14f8:0b16 ==== 
 * signature: undefined __cdecl16far FUN_14f8_0b16(void)
 * body: 14f8:0b16-14f8:0b7e;14f8:0b80-14f8:0b90;14f8:0b92-14f8:0c36;14f8:0c38-14f8:0c6c
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_14f8_0b16(void)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 local_1e;
  undefined1 local_1a [8];
  long local_12;
  long local_e;
  undefined4 local_a;
  undefined2 uStack_6;
  undefined1 local_3;
  
  FUN_1228_11f4(0xaf4,0x14f8);
  local_1e = (int *)CONCAT22(DAT_1610_2116,(int *)0x86f0);
  if (*(int *)0x86f0 == 0) {
    FUN_11d0_1336();
    local_3 = *(undefined1 *)0x86ee;
    *(undefined1 *)0x86ee = 99;
    FUN_11d0_12d0(&local_12,unaff_SS);
    if ((local_12 == 8) && (local_e == 0x2e)) {
      FUN_11d0_0c08();
      if (*local_1e == 0) {
LAB_14f8_0c57:
        FUN_11d0_1336();
      }
    }
    else if (local_12 == 0) {
      local_a = DAT_1608_876c;
      uStack_6 = DAT_1608_8770;
      DAT_1608_8770 = CONCAT11(DAT_1608_8770._1_1_,1);
      DAT_1608_876c = 0;
      do {
        FUN_11d0_0d16();
        FUN_11d0_1206(*(undefined4 *)0x86f2);
        cVar1 = FUN_11d0_11ec(*(undefined4 *)0x86f2);
        if (cVar1 != '\0') goto code_r0x14f80b8a;
        FUN_11d0_0cbc();
        cVar1 = FUN_14f8_2d16(0x43,&local_12,unaff_SS);
        if (cVar1 != '\0') {
          cVar1 = FUN_14f8_2d16(0x16c,local_1a,unaff_SS);
          if (cVar1 != '\0') {
            FUN_14f8_2dec(*(undefined4 *)0x876c);
            DAT_1608_876c = local_a;
            DAT_1608_8770 = uStack_6;
            goto LAB_14f8_0c57;
          }
          FUN_11e8_09e6(local_1a,unaff_SS);
        }
        FUN_11e8_09e6(&local_12,unaff_SS);
        cVar1 = FUN_11d0_0c08();
        if (cVar1 == '\0') {
          FUN_14f8_2bfa();
        }
      } while (*local_1e == 0);
    }
    else {
code_r0x14f80b8a:
      FUN_14f8_2bfa();
    }
    *(undefined1 *)0x86ee = local_3;
  }
  return;
}


