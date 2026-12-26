
/* ==== FUN_1000_53f8 @ 1000:53f8 ==== 
 * signature: undefined __cdecl16near FUN_1000_53f8(void)
 * body: 1000:53f8-1000:543a
 */

void __cdecl16near FUN_1000_53f8(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *in_DX;
  undefined2 *puVar3;
  uint in_BX;
  uint uVar4;
  undefined2 unaff_BP;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  byte bVar5;
  byte bVar6;
  byte in_AF;
  byte bVar7;
  byte bVar8;
  byte in_TF;
  byte in_IF;
  byte bVar9;
  byte in_NT;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(0x1008,in_DX);
  uVar4 = (in_BX & 0xff) * 3;
  bVar5 = 0xaba2 < uVar4;
  bVar9 = SCARRY2(uVar4,0x545d);
  uVar4 = uVar4 + 0x545d;
  bVar8 = (int)uVar4 < 0;
  bVar7 = uVar4 == 0;
  bVar6 = (POPCOUNT(uVar4 & 0xff) & 1U) == 0;
  uVar2 = unaff_CS;
  puVar3 = in_DX;
  uVar1 = FUN_1000_543b();
  in_DX[9] = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar9 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
             (uint)(in_TF & 1) * 0x100 | (uint)(bVar8 & 1) * 0x80 | (uint)(bVar7 & 1) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)(bVar6 & 1) * 4 | (uint)(bVar5 & 1);
  *local_6 = uVar1;
  in_DX[2] = uVar2;
  in_DX[3] = puVar3;
  in_DX[5] = unaff_SI;
  in_DX[6] = unaff_DI;
  in_DX[4] = unaff_BP;
  in_DX[7] = 0x1008;
  in_DX[1] = uVar4;
  in_DX[8] = unaff_CS;
  return;
}


