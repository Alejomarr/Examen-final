CREATE DATABASE IF NOT EXISTS db_catedraticos
    CHARACTER SET utf8mb4
    COLLATE utf8mb4_unicode_ci;

USE db_catedraticos;

CREATE TABLE IF NOT EXISTS catedratico (
    id              INT             NOT NULL AUTO_INCREMENT,
    nombres         VARCHAR(100)    NOT NULL,
    apellidos       VARCHAR(100)    NOT NULL,
    direccion       VARCHAR(255)    NOT NULL,
    telefono        VARCHAR(20)     NOT NULL,
    fecha_nacimiento VARCHAR(20)    NOT NULL,
    nit             VARCHAR(20)     NOT NULL UNIQUE,
    salario         FLOAT           NOT NULL DEFAULT 0.0,
    universidad     VARCHAR(150)    NOT NULL,
    activo          TINYINT(1)      NOT NULL DEFAULT 1,
    PRIMARY KEY (id)
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4;

INSERT INTO catedratico
    (nombres, apellidos, direccion, telefono, fecha_nacimiento,
     nit, salario, universidad, activo)
VALUES
    ('Carlos Alberto', 'Ramírez López',  'Av. Reforma 12-34 Z.9', '55551234', '1985-03-15',
     '1234567-8', 8500.00, 'Universidad de San Carlos', 1),
    ('María José',     'González Pérez', 'Calle Martí 5-10 Z.1',  '55559876', '1990-07-22',
     '9876543-2', 7200.50, 'Universidad Mariano Gálvez', 1),
    ('Luis Fernando',  'Castillo Ruiz',  'Blv. Los Próceres 3-5', '55554321', '1978-11-30',
     '5555111-0', 9100.75, 'Universidad Rafael Landívar', 0);
