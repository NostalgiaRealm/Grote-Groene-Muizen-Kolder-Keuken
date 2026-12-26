
/* ==== FUN_10a8_1ad2 @ 10a8:1ad2 ==== 
 * signature: undefined __cdecl16far FUN_10a8_1ad2(void)
 * body: 10a8:1ad2-10a8:1bf4
 */

undefined2 __cdecl16far FUN_10a8_1ad2(void)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined1 local_8 [6];
  
  cVar4 = FUN_1098_0a1c(local_8,unaff_SS,0,0,6);
  if (cVar4 == '\0') {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_10a8_1bf6(&local_10,unaff_SS,local_8,unaff_SS);
    if (*(int *)0x8804 == 0) {
      iVar6 = *(int *)0x877e + (uint)(0xfff7 < *(uint *)0x877c);
      if ((*(int *)0x877a < iVar6) ||
         ((*(int *)0x877a <= iVar6 && (*(uint *)0x8778 <= *(uint *)0x877c + 8)))) {
        cVar4 = FUN_12e0_2a8e(8,0);
      }
      else {
        cVar4 = '\x01';
      }
      if (cVar4 != '\0') {
        piVar3 = (int *)*(undefined4 *)0x8774;
        iVar6 = ((int *)piVar3)[1];
        puVar7 = (undefined2 *)(*piVar3 + *(int *)0x877c);
        *puVar7 = DAT_1608_8780;
        puVar7[1] = DAT_1608_8782;
        puVar7[2] = DAT_1608_8784;
        puVar7[3] = DAT_1608_8786;
        uVar5 = DAT_1610_21d2;
        puVar1 = (uint *)0x877c;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 8;
        *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar2);
        uVar5 = DAT_1610_21d2;
        *(undefined2 *)0x8780 = 4;
        *(undefined2 *)0x8782 = 0;
      }
      uVar5 = DAT_1610_21d2;
      *(undefined2 *)0x8780 = local_10;
      *(undefined2 *)0x8782 = uStack_e;
      *(undefined2 *)0x8784 = uStack_c;
      *(undefined2 *)0x8786 = uStack_a;
      uVar5 = 0x8780;
    }
  }
  return uVar5;
}


