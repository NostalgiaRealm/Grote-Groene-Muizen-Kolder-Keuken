
/* ==== FUN_1540_1098 @ 1540:1098 ==== 
 * signature: undefined __stdcall16far FUN_1540_1098(void)
 * body: 1540:1098-1540:10c4;1540:10c6-1540:1124
 */

undefined2 __stdcall16far FUN_1540_1098(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_10c [262];
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (uint *)param_1;
  uVar1 = *param_1;
  uVar2 = puVar3[1];
  if (uVar2 == 0) {
    if (uVar1 == 9) {
      uVar1 = FUN_1008_0440();
    }
    else {
      if (9 < uVar1) goto LAB_1540_10bb;
      if ((char)uVar1 == '\x01') {
        FUN_1080_0f3a(local_10c,unaff_SS,*(undefined4 *)(puVar3 + 2));
        uVar1 = FUN_1578_009c(local_10c,unaff_SS);
        uVar2 = (int)uVar1 >> 0xf;
      }
      else {
        if ((char)uVar1 != '\x04') goto LAB_1540_10bb;
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
      }
    }
    local_6 = CONCAT22(uVar2,uVar1);
  }
  else {
LAB_1540_10bb:
    local_6 = 0;
  }
  if ((0x7fff < local_6) || (local_6 < 1)) {
    local_6 = 0;
  }
  return (undefined2)local_6;
}


