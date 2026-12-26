
/* ==== FUN_00498ce0 @ 00498ce0 ==== 
 * signature: undefined __stdcall FUN_00498ce0(char param_1, int * param_2)
 * body: 00498ce0-00498db7
 */

void FUN_00498ce0(char param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  uint *puVar3;
  char cVar4;
  
  cVar4 = '\0';
  piVar2 = (int *)FUN_00402eb0(param_2[4],*(short *)((int)param_2 + 0x1a),'\n');
  uVar1 = *(ushort *)((int)param_2 + 0x1a);
  if ((short)uVar1 < 0x40) {
    cVar4 = '\x01' - ((*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x1444 + param_2[4]) &
                      1 << ((byte)uVar1 & 0x1f)) == 0);
  }
  if ((piVar2 != (int *)0x0) && (cVar4 != '\0')) {
    FUN_004988a0(piVar2,0);
    return;
  }
  puVar3 = FUN_00498b00((int)param_2);
  if (puVar3 != (uint *)0x0) {
    FUN_004988a0((int *)puVar3,cVar4 == '\0');
    if (*(char *)(*puVar3 + 8) != '\0') {
      *(char *)(*puVar3 + 8) = '\0';
      if (*(int *)(*puVar3 + 0x12) < 0) {
        FUN_00499250((int *)puVar3);
      }
      else {
        FUN_00499220((int *)puVar3);
      }
    }
    if (*(short *)*puVar3 == 0) {
      FUN_004b20b0((int *)puVar3,param_1,(int)param_2);
      return;
    }
    if (*(short *)*puVar3 != 1) {
      return;
    }
    FUN_004b0a20((int *)puVar3,param_1,param_2);
  }
  return;
}


