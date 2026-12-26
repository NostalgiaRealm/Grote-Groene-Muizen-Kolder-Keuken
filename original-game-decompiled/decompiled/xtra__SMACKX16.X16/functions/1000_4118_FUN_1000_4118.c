
/* ==== FUN_1000_4118 @ 1000:4118 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4118(void)
 * body: 1000:4118-1000:41ee
 */

undefined2 __cdecl16far FUN_1000_4118(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int in_AX;
  undefined2 in_DX;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  
  uVar1 = *(uint *)((int)*(undefined4 *)(in_AX + 4) + 0x84);
  if (uVar1 < 6) {
switchD_1000_4145_caseD_7:
    local_c = (undefined1)uVar1;
    local_b = 0;
    uVar5 = unaff_CS;
  }
  else {
    unaff_CS = 0x1000;
    uVar5 = 0x1000;
    switch(uVar1) {
    case 6:
      local_c = 0x5c;
      local_a = 0;
      local_b = 0x6d;
      break;
    default:
      goto switchD_1000_4145_caseD_7;
    case 8:
      local_b = 0x62;
      local_c = 0x5c;
      local_a = 0;
      break;
    case 0xd:
      local_c = 0x5c;
      local_a = 0;
      local_b = 99;
      break;
    case 0x15:
      local_b = 0x72;
      local_c = 0x5c;
      local_a = 0;
      break;
    case 0x1b:
      local_c = 0x5c;
      local_a = 0;
      local_b = 0x65;
      uVar5 = unaff_CS;
      break;
    case 0x20:
      local_b = 0x73;
      local_c = 0x5c;
      local_a = 0;
      uVar5 = unaff_CS;
    }
  }
  uVar2 = *(undefined2 *)(*(int *)(in_AX + 4) + 0x26);
  puVar3 = (undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24);
  puVar4 = (undefined2 *)((int)*puVar3 + 100);
  (*(code *)*puVar4)(uVar5,puVar3,uVar2,&local_c);
  return 0;
}


