
/* ==== FUN_1000_4116 @ 1000:4116 ==== 
 * signature: undefined FUN_1000_4116(void)
 * body: 1000:4116-1000:4117
 */

undefined4 FUN_1000_4116(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int in_AX;
  undefined2 in_DX;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  
  uVar1 = *(uint *)((int)*(undefined4 *)(in_AX + 4) + 0x84);
  if (uVar1 < 6) {
switchD_1000_4145_caseD_7:
    uStack_c = (undefined1)uVar1;
    uStack_b = 0;
    uVar5 = unaff_CS;
  }
  else {
    unaff_CS = 0x1000;
    uVar5 = 0x1000;
    switch(uVar1) {
    case 6:
      uStack_c = 0x5c;
      uStack_a = 0;
      uStack_b = 0x6d;
      break;
    default:
      goto switchD_1000_4145_caseD_7;
    case 8:
      uStack_b = 0x62;
      uStack_c = 0x5c;
      uStack_a = 0;
      break;
    case 0xd:
      uStack_c = 0x5c;
      uStack_a = 0;
      uStack_b = 99;
      break;
    case 0x15:
      uStack_b = 0x72;
      uStack_c = 0x5c;
      uStack_a = 0;
      break;
    case 0x1b:
      uStack_c = 0x5c;
      uStack_a = 0;
      uStack_b = 0x65;
      uVar5 = unaff_CS;
      break;
    case 0x20:
      uStack_b = 0x73;
      uStack_c = 0x5c;
      uStack_a = 0;
      uVar5 = unaff_CS;
    }
  }
  uVar2 = *(undefined2 *)(*(int *)(in_AX + 4) + 0x26);
  puVar3 = (undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24);
  puVar4 = (undefined2 *)((int)*puVar3 + 100);
  (*(code *)*puVar4)(uVar5,puVar3,uVar2,&uStack_c);
  return 0;
}


