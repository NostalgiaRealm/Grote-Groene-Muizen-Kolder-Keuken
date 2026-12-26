
/* ==== FUN_1198_0124 @ 1198:0124 ==== 
 * signature: undefined __cdecl16far FUN_1198_0124(void)
 * body: 1198:0124-1198:01f1
 */

void __cdecl16far FUN_1198_0124(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  
  DAT_1610_2e16 = 0;
  DAT_1610_2e15 = 0;
  FUN_1198_04e8(DAT_1610_29f0);
  FUN_1198_0678(DAT_1610_29f0);
  FUN_1198_0486(DAT_1610_29f0);
  FUN_1198_04a6(DAT_1610_29f0);
  FUN_1198_03c2(0,DAT_1610_29f0);
  FUN_11a8_11e2();
  uVar1 = DAT_1610_20a2;
  *(undefined2 *)0x916a = 0;
  *(undefined2 *)0x916c = 0;
  if ((*(char *)0x913c != '\0') && (((int)DAT_1608_74b0 != -1 || (0 < DAT_1608_74b0._2_2_)))) {
    puVar2 = (undefined4 *)FUN_1010_0000();
    *(undefined4 *)0x74b0 = *puVar2;
  }
  if (*(char *)0x913c != '\0') {
    FUN_11b0_0160();
  }
  DAT_1610_2dff = 0;
  FUN_11b0_09d4(DAT_1610_29f0);
  *(undefined1 *)
   ((int)*DAT_1610_0cc8 + *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + 0x13) = 0;
  return;
}


